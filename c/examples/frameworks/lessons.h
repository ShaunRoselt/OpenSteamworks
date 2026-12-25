#pragma once
#include "../../../cpp/steam.h"
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// The caller owns the buffer. Never keep Steam-owned strings after shutdown.
static const char *display_text(const char *value) { return value ? value : ""; }
static void lesson_line(char *out, size_t capacity, const char *format, ...) {
    size_t offset = strlen(out);
    va_list args;
    va_start(args, format);
    vsnprintf(out + offset, capacity - offset, format, args);
    va_end(args);
}

static void steam_lesson(const char *name, char *out, size_t capacity) {
    if (!out || !capacity) return;
    out[0] = 0;
    if (!name) name = "version";
    if (!strcmp(name,"version")) {
        lesson_line(out, capacity, "%u", (unsigned)Steam.Session.Version());
        return;
    }
    if (!strcmp(name,"time")) {
        void *request = Steam.Web.Create(0,"");
        if (!request) { lesson_line(out, capacity, "Request failed"); return; }
        int ok = Steam.Web.Utils.GetServerInfo(request) == 200;
        if (ok) {
            size_t length = Steam.Web.Size(request);
            if (length >= capacity) length = capacity - 1;
            if (length) memcpy(out, Steam.Web.Data(request), length);
            out[length] = 0;
        } else {
            lesson_line(out, capacity, "%s", display_text(Steam.Web.Error(request)));
        }
        Steam.Web.Free(request);
        return;
    }
    if (Steam.Session.Init() != 0) {
        lesson_line(out, capacity, "%s", display_text(Steam.Session.Error()));
        return;
    }
    if (!strcmp(name,"player")) {
        lesson_line(out, capacity, "Player: %s\n", display_text(Steam.Session.Friends.GetPersonaName()));
    } else if (!strcmp(name,"achievements")) {
        lesson_line(out, capacity, "Achievements: %llu\n", (unsigned long long)Steam.Session.Achievements.GetCount());
        int32_t state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME");
        lesson_line(out, capacity, "State of ACH_WIN_ONE_GAME: %d\n", (int)state);
    } else if (!strcmp(name,"leaderboards")) {
        uint64_t lookup = Steam.Session.Leaderboards.Find("Quickest Win");
        uint64_t board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000);
        if (board == 0) {
            lesson_line(out, capacity, "Lookup failed: %s\n", display_text(Steam.Session.Error()));
        }
        if (board != 0) {
            lesson_line(out, capacity, "Entries: %d\n", (int)Steam.Session.Leaderboards.GetEntryCount(board));
        }
    } else if (!strcmp(name,"cloud")) {
        lesson_line(out, capacity, "Enabled for account: %llu\n", (unsigned long long)Steam.Session.Cloud.IsCloudEnabledForAccount());
        lesson_line(out, capacity, "Enabled for game: %llu\n", (unsigned long long)Steam.Session.Cloud.IsCloudEnabledForApp());
        lesson_line(out, capacity, "Files: %d\n", (int)Steam.Session.Cloud.GetFileCount());
        uint8_t exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt");
        lesson_line(out, capacity, "Example save exists: %llu\n", (unsigned long long)exists);
        if (exists != 0) {
            lesson_line(out, capacity, "Save: %s\n", display_text(Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt")));
        }
    } else if (!strcmp(name,"presence")) {
        uint64_t player = Steam.Session.User.GetSteamID();
        int32_t keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player);
        lesson_line(out, capacity, "Active keys: %d\n", (int)keys);
        lesson_line(out, capacity, "Status: %s\n", display_text(Steam.Session.Friends.GetFriendRichPresence(player, "status")));
    } else if (!strcmp(name,"workshop")) {
        uint32_t count = Steam.Session.Workshop.GetNumSubscribedItems(0);
        lesson_line(out, capacity, "Subscriptions: %llu\n", (unsigned long long)count);
        if (count > 0) {
            uint64_t item = Steam.Session.Workshop.FirstSubscribedItem();
            if (item != 0) {
                lesson_line(out, capacity, "Published file ID: %llu\n", (unsigned long long)item);
                lesson_line(out, capacity, "State flags: %llu\n", (unsigned long long)Steam.Session.Workshop.GetItemState(item));
            }
        }
    } else if (!strcmp(name,"friends")) {
        int32_t count = Steam.Session.Friends.GetFriendCount(4);
        lesson_line(out, capacity, "Friends: %d\n", (int)count);
        if (count > 0) {
            uint64_t friendId = Steam.Session.Friends.GetFriendByIndex(0, 4);
            lesson_line(out, capacity, "First friend: %s\n", display_text(Steam.Session.Friends.GetFriendPersonaName(friendId)));
        }
    } else if (!strcmp(name,"dlc")) {
        int32_t count = Steam.Session.Apps.GetDLCCount();
        lesson_line(out, capacity, "DLC entries: %d\n", (int)count);
        if (count > 0) {
            uint32_t appId = Steam.Session.Apps.GetDLCAppID(0);
            if (appId != 0) {
                lesson_line(out, capacity, "First DLC App ID: %llu\n", (unsigned long long)appId);
                lesson_line(out, capacity, "Installed: %llu\n", (unsigned long long)Steam.Session.Apps.IsDLCInstalled(appId));
            }
        }
    } else if (!strcmp(name,"language")) {
        lesson_line(out, capacity, "Game language: %s\n", display_text(Steam.Session.Apps.GetCurrentGameLanguage()));
        lesson_line(out, capacity, "Steam language: %s\n", display_text(Steam.Session.Utils.GetSteamUILanguage()));
    } else if (!strcmp(name,"battery")) {
        lesson_line(out, capacity, "Battery: %llu\n", (unsigned long long)Steam.Session.Utils.GetCurrentBatteryPower());
        lesson_line(out, capacity, "Big Picture: %llu\n", (unsigned long long)Steam.Session.Utils.IsSteamInBigPictureMode());
    } else if (!strcmp(name,"players")) {
        uint64_t requestId = Steam.Session.Stats.GetCurrentPlayers();
        lesson_line(out, capacity, "Current players: %d\n", (int)Steam.Session.Stats.WaitForPlayerCount(requestId, 10000));
    } else {
        lesson_line(out, capacity, "Unknown lesson");
    }
    Steam.Session.Shutdown();
}
