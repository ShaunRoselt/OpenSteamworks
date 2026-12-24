#ifdef __APPLE__
#define _DARWIN_C_SOURCE 1
#endif
#define _POSIX_C_SOURCE 200809L
#define OSW_PROTOCOL_BUILD
#include "protocol.h"
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#define MAX_INPUT 65536
#define MAX_OUTPUT (8 * 1024 * 1024)
#define DEADLINE_MS 45000

#ifdef _WIN32
#ifndef _WIN32_WINNT
#define _WIN32_WINNT 0x0601
#endif
#define WIN32_LEAN_AND_MEAN
#include <wchar.h>
#include <windows.h>
typedef struct {
    HANDLE input, output, process;
} Child;

static uint64_t now_ms(void) { return GetTickCount64(); }

static int launch(Child *child) {
    const wchar_t *node = _wgetenv(L"OPENSTEAMWORKS_NODE");
    const wchar_t *worker = _wgetenv(L"OPENSTEAMWORKS_PROTOCOL_WORKER");
    if (!node || !*node)
        node = L"node.exe";
    if (!worker || !*worker)
        worker = L"protocol/worker.mjs";
    if (wcschr(node, L'"') || wcschr(worker, L'"'))
        return 0;
    size_t count = wcslen(node) + wcslen(worker) + 12;
    if (count > 32767)
        return 0;
    wchar_t *cmd = calloc(count, sizeof(wchar_t));
    if (!cmd)
        return 0;
    swprintf(cmd, count, L"\"%ls\" -- \"%ls\"", node, worker);
    SECURITY_ATTRIBUTES sa = {sizeof(sa), NULL, TRUE};
    STARTUPINFOEXW startup = {0};
    startup.StartupInfo.cb = sizeof(startup);
    startup.StartupInfo.dwFlags = STARTF_USESTDHANDLES;
    PROCESS_INFORMATION process = {0};
    HANDLE inherited[3] = {NULL, NULL, NULL};
    BOOL initialized = FALSE, ok = FALSE;
    SIZE_T size = 0;
    if (!CreatePipe(&inherited[0], &child->input, &sa, 0) ||
        !CreatePipe(&child->output, &inherited[1], &sa, 0) ||
        !SetHandleInformation(child->input, HANDLE_FLAG_INHERIT, 0) ||
        !SetHandleInformation(child->output, HANDLE_FLAG_INHERIT, 0))
        goto done;
    inherited[2] =
        CreateFileW(L"NUL", GENERIC_WRITE, FILE_SHARE_WRITE | FILE_SHARE_READ, &sa, OPEN_EXISTING, 0, NULL);
    if (inherited[2] == INVALID_HANDLE_VALUE)
        goto done;
    startup.StartupInfo.hStdInput = inherited[0];
    startup.StartupInfo.hStdOutput = inherited[1];
    startup.StartupInfo.hStdError = inherited[2];
    InitializeProcThreadAttributeList(NULL, 1, 0, &size);
    startup.lpAttributeList = malloc(size);
    if (!startup.lpAttributeList)
        goto done;
    initialized = InitializeProcThreadAttributeList(startup.lpAttributeList, 1, 0, &size);
    if (!initialized ||
        !UpdateProcThreadAttribute(startup.lpAttributeList, 0, PROC_THREAD_ATTRIBUTE_HANDLE_LIST, inherited,
                                   sizeof(inherited), NULL, NULL))
        goto done;
    ok = CreateProcessW(NULL, cmd, NULL, NULL, TRUE, EXTENDED_STARTUPINFO_PRESENT | CREATE_NO_WINDOW, NULL,
                        NULL, &startup.StartupInfo, &process);
    if (ok) {
        CloseHandle(process.hThread);
        child->process = process.hProcess;
    }
done:
    if (initialized)
        DeleteProcThreadAttributeList(startup.lpAttributeList);
    free(startup.lpAttributeList);
    for (int i = 0; i < 3; i++)
        if (inherited[i] && inherited[i] != INVALID_HANDLE_VALUE)
            CloseHandle(inherited[i]);
    if (!ok) {
        if (child->input)
            CloseHandle(child->input);
        if (child->output)
            CloseHandle(child->output);
    }
    free(cmd);
    return ok;
}

static void finish(Child *child) {
    CloseHandle(child->input);
    CloseHandle(child->output);
    if (WaitForSingleObject(child->process, 2000) == WAIT_TIMEOUT)
        TerminateProcess(child->process, 1);
    CloseHandle(child->process);
}

static int transfer(Child *child, char *data, int length, int writing, uint64_t end) {
    DWORD n = 0;
    if (writing)
        return WriteFile(child->input, data, length, &n, NULL) ? (int)n : -1;
    while (now_ms() < end) {
        if (!PeekNamedPipe(child->output, NULL, 0, NULL, &n, NULL))
            return -1;
        if (n)
            return ReadFile(child->output, data, length, &n, NULL) ? (int)n : -1;
        Sleep(2);
    }
    return -1;
}
#else
#include <errno.h>
#include <fcntl.h>
#include <poll.h>
#include <signal.h>
#include <spawn.h>
#include <sys/socket.h>
#include <sys/wait.h>
#include <time.h>
#include <unistd.h>
#ifdef __APPLE__
#include <crt_externs.h>
#define CHILD_ENV (*_NSGetEnviron())
#else
extern char **environ;
#define CHILD_ENV environ
#endif
typedef struct {
    int fd;
    pid_t pid;
} Child;
static uint64_t now_ms(void) {
    struct timespec t;
    clock_gettime(CLOCK_MONOTONIC, &t);
    return (uint64_t)t.tv_sec * 1000 + t.tv_nsec / 1000000;
}

static int launch(Child *child) {
    char *node = getenv("OPENSTEAMWORKS_NODE"), *worker = getenv("OPENSTEAMWORKS_PROTOCOL_WORKER");
    if (!node || !*node)
        node = "node";
    if (!worker || !*worker)
        worker = "protocol/worker.mjs";
    char *argv[] = {node, "--", worker, NULL};
    int pair[2], ok = 0;
    int type = SOCK_STREAM;
#ifdef SOCK_CLOEXEC
    type |= SOCK_CLOEXEC;
#endif
    if (socketpair(AF_UNIX, type, 0, pair))
        return 0;
    for (int i = 0; i < 2; i++) {
        if (pair[i] < 3) {
            int fd = fcntl(pair[i], F_DUPFD_CLOEXEC, 3);
            if (fd < 0)
                goto done;
            close(pair[i]);
            pair[i] = fd;
        }
        if (fcntl(pair[i], F_SETFD, FD_CLOEXEC) < 0)
            goto done;
    }
#ifdef SO_NOSIGPIPE
    int yes = 1;
    if (setsockopt(pair[0], SOL_SOCKET, SO_NOSIGPIPE, &yes, sizeof(yes)))
        goto done;
#endif
    if (fcntl(pair[0], F_SETFL, O_NONBLOCK) < 0)
        goto done;
    posix_spawn_file_actions_t actions;
    if (posix_spawn_file_actions_init(&actions))
        goto done;
    ok = !posix_spawn_file_actions_adddup2(&actions, pair[1], STDIN_FILENO) &&
         !posix_spawn_file_actions_adddup2(&actions, pair[1], STDOUT_FILENO) &&
         !posix_spawn_file_actions_addclose(&actions, pair[1]) &&
         !posix_spawnp(&child->pid, node, &actions, NULL, argv, CHILD_ENV);
    posix_spawn_file_actions_destroy(&actions);
done:
    close(pair[1]);
    if (!ok)
        close(pair[0]);
    else
        child->fd = pair[0];
    return ok;
}
static void finish(Child *child) {
    close(child->fd);
    struct timespec delay = {0, 10000000};
    uint64_t end = now_ms() + 2000;
    for (;;) {
        pid_t got = waitpid(child->pid, NULL, WNOHANG);
        if (got == child->pid || (got < 0 && errno != EINTR))
            return;
        if (now_ms() >= end)
            break;
        nanosleep(&delay, NULL);
    }
    kill(child->pid, SIGKILL);
    while (waitpid(child->pid, NULL, 0) < 0 && errno == EINTR) {
    }
}

static int transfer(Child *child, char *data, int length, int writing, uint64_t end) {
    struct pollfd p = {child->fd, writing ? POLLOUT : POLLIN, 0};
    int flags = 0;
#ifdef MSG_NOSIGNAL
    flags = MSG_NOSIGNAL;
#endif
    for (;;) {
        uint64_t now = now_ms();
        if (now >= end)
            return -1;
        int ready = poll(&p, 1, (int)(end - now));
        if (ready < 0 && errno == EINTR)
            continue;
        if (ready <= 0)
            return -1;
        int n = writing ? (int)send(p.fd, data, length, flags) : (int)recv(p.fd, data, length, 0);
        if (n < 0 && (errno == EINTR || errno == EAGAIN))
            continue;
        return n;
    }
}
#endif

typedef struct {
    Child child;
    int live;
    char *reply;
    size_t capacity;
} Client;
static const char closed[] =
    "{\"ok\":false,\"error\":{\"code\":\"transport\",\"message\":\"Steam worker unavailable\"}}";
static const char invalid[] =
    "{\"ok\":false,\"error\":{\"code\":\"invalid\",\"message\":\"Use a single JSON line up to 64 KiB\"}}";

void *osw_ProtocolOpen(void) {
    Client *client = calloc(1, sizeof(Client));
    if (!client)
        return NULL;
    if (!launch(&client->child)) {
        free(client);
        return NULL;
    }
    client->live = 1;
    return client;
}

const char *osw_ProtocolRequest(void *handle, const char *json) {
    Client *client = handle;
    if (!client || !client->live)
        return closed;
    if (!json || !*json || strlen(json) > MAX_INPUT || strpbrk(json, "\r\n"))
        return invalid;
    uint64_t end = now_ms() + DEADLINE_MS;
    size_t length = strlen(json), sent = 0, used = 0;
    char *line = malloc(length + 1);
    if (!line)
        return closed;
    memcpy(line, json, length);
    line[length++] = '\n';
    while (sent < length) {
        int n = transfer(&client->child, line + sent, (int)(length - sent), 1, end);
        if (n <= 0)
            break;
        sent += n;
    }
    free(line);
    if (sent != length)
        goto error;
    for (;;) {
        if (used == client->capacity) {
            size_t size = client->capacity ? client->capacity * 2 : 4096;
            if (size > MAX_OUTPUT + 1)
                size = MAX_OUTPUT + 1;
            if (used >= size)
                goto error;
            char *next = realloc(client->reply, size);
            if (!next)
                goto error;
            client->capacity = size;
            client->reply = next;
        }
        int n = transfer(&client->child, client->reply + used, (int)(client->capacity - used), 0, end);
        if (n <= 0)
            goto error;
        used += n;
        if (client->reply[used - 1] == '\n') {
            client->reply[used - 1] = 0;
            return client->reply;
        }
    }
error:
    finish(&client->child);
    client->live = 0;
    return closed;
}

void osw_ProtocolClose(void *handle) {
    Client *client = handle;
    if (!client)
        return;
    if (client->live)
        finish(&client->child);
    free(client->reply);
    free(client);
}
