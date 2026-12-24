// Small value-based adapters for languages where out parameters are awkward.
// The blocking calls own the manual-dispatch queue. Use Poll directly in games
// that must keep rendering or process other callbacks while a request is pending.
#include <chrono>
#include <thread>

namespace {
using Clock = std::chrono::steady_clock;
using Milliseconds = std::chrono::milliseconds;

template<class Record>
bool awaitRecord(uint64_t handle, uint32_t timeout, Record &record, bool broadcast = false) {
    clearError();
    if (!osw_Pipe()) { fail("Start Steam before waiting for a result"); return false; }
    if (!broadcast && !handle) { fail("Steam rejected the request"); return false; }
    const auto until = Clock::now() + Milliseconds(timeout);
    do {
        osw_RunFrame();
        for (int id; (id = osw_Poll()) != 0;) {
            if (osw_EventCall() != handle || id != Record::k_iCallback) {
                if (Clock::now() >= until) break;
                continue;
            }
            if (osw_EventFailed() || !osw_EventData() || osw_EventSize() != sizeof(record)) {
                fail("Steam returned an invalid call result");
                return false;
            }
            memcpy(&record, osw_EventData(), sizeof(record));
            return true;
        }
        if (Clock::now() >= until) break;
        std::this_thread::sleep_for(Milliseconds(10));
    } while (true);
    fail("Timed out waiting for Steam");
    return false;
}

constexpr int maxText = 64 * 1024;
thread_local char cloudText[maxText + 1];
}

int32_t osw_AchievementState(const char* name) {
    bool achieved = false;
    if (!name || !*name || !osw_ISteamUserStats_GetAchievement(name, &achieved)) {
        fail("Unknown achievement or stats unavailable");
        return -1;
    }
    return achieved ? 1 : 0;
}

uint8_t osw_WaitForStatsStored(uint32_t timeout) {
    UserStatsStored_t reply{};
    if (!awaitRecord(0, timeout, reply, true)) return 0;
    if (reply.m_eResult != k_EResultOK || reply.m_nGameID != osw_ISteamUtils_GetAppID()) {
        fail("Steam did not confirm stats for this game");
        return 0;
    }
    return 1;
}

uint64_t osw_WaitForLeaderboard(uint64_t handle, uint32_t timeout) {
    LeaderboardFindResult_t reply{};
    if (!awaitRecord(handle, timeout, reply)) return 0;
    if (!reply.m_bLeaderboardFound || !reply.m_hSteamLeaderboard) {
        fail("No leaderboard with this API name");
        return 0;
    }
    return reply.m_hSteamLeaderboard;
}

uint64_t osw_UploadBestScore(uint64_t board, int32_t score) {
    return osw_ISteamUserStats_UploadLeaderboardScore(
        board, k_ELeaderboardUploadScoreMethodKeepBest, score, nullptr, 0);
}

int32_t osw_WaitForLeaderboardRank(uint64_t handle, uint32_t timeout) {
    LeaderboardScoreUploaded_t reply{};
    if (!awaitRecord(handle, timeout, reply)) return -1;
    if (!reply.m_bSuccess) { fail("Steam did not accept the score"); return -1; }
    return reply.m_nGlobalRankNew;
}

int32_t osw_WaitForPlayerCount(uint64_t handle, uint32_t timeout) {
    NumberOfCurrentPlayers_t reply{};
    if (!awaitRecord(handle, timeout, reply)) return -1;
    if (!reply.m_bSuccess) { fail("Player count unavailable"); return -1; }
    return reply.m_cPlayers;
}

uint8_t osw_CloudWriteNewText(const char* file, const char* text) {
    if (!file || !*file || !text || strlen(text) > maxText) {
        fail("Expected a file name and up to 64 KiB of text");
        return 0;
    }
    if (!osw_ISteamRemoteStorage_IsCloudEnabledForAccount() ||
        !osw_ISteamRemoteStorage_IsCloudEnabledForApp()) {
        fail("Steam Cloud is disabled");
        return 0;
    }
    if (osw_ISteamRemoteStorage_FileExists(file)) { fail("File already exists"); return 0; }
    if (!osw_ISteamRemoteStorage_FileWrite(file, const_cast<char*>(text), static_cast<int>(strlen(text)))) {
        fail("Cloud write failed");
        return 0;
    }
    return 1;
}

const char* osw_CloudReadText(const char* file) {
    if (!file || !*file || !osw_ISteamRemoteStorage_FileExists(file)) {
        fail("No saved file");
        return "";
    }
    int size = osw_ISteamRemoteStorage_GetFileSize(file);
    if (size < 0 || size > maxText) { fail("Expected a text save of at most 64 KiB"); return ""; }
    if (size && osw_ISteamRemoteStorage_FileRead(file, cloudText, size) != size) {
        fail("Incomplete Cloud read");
        return "";
    }
    cloudText[size] = 0;
    return cloudText;
}

uint64_t osw_FirstSubscribedItem() {
    PublishedFileId_t first{};
    return osw_ISteamUGC_GetSubscribedItems(&first, 1, false) == 1 ? first : 0;
}

void osw_PumpFor(uint32_t duration) {
    if (!osw_Pipe()) return;
    const auto until = Clock::now() + Milliseconds(duration);
    do {
        osw_RunFrame();
        while (osw_Poll()) if (Clock::now() >= until) return;
        if (Clock::now() >= until) return;
        std::this_thread::sleep_for(Milliseconds(10));
    } while (true);
}

uint32_t osw_DlcAppIdAt(int32_t index) {
    AppId_t app{};
    bool available{};
    char name[512]{};
    if (!osw_ISteamApps_BGetDLCDataByIndex(index, &app, &available, name, sizeof(name))) {
        fail("DLC entry unavailable");
        return 0;
    }
    return app;
}
