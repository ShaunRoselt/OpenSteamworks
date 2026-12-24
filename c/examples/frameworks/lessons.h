#pragma once
#include "../../../cpp/opensteamworks.h"
#include "../../../cpp/web.h"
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
        lesson_line(out, capacity, "%u", (unsigned)osw_Version());
        return;
    }
    if (!strcmp(name,"time")) {
        void *request = osw_WebCreate(0,"");
        if (!request) { lesson_line(out, capacity, "Request failed"); return; }
        int ok = osw_WebSend(request, WEB_ISteamWebAPIUtil_GetServerInfo_v1) == 200;
        if (ok) {
            size_t length = osw_WebSize(request);
            if (length >= capacity) length = capacity - 1;
            if (length) memcpy(out, osw_WebData(request), length);
            out[length] = 0;
        } else {
            lesson_line(out, capacity, "%s", display_text(osw_WebError(request)));
        }
        osw_WebFree(request);
        return;
    }
    if (osw_Init() != 0) {
        lesson_line(out, capacity, "%s", display_text(osw_Error()));
        return;
    }
    if (!strcmp(name,"player")) {
        lesson_line(out, capacity, "Player: %s\n", display_text(osw_ISteamFriends_GetPersonaName()));
    } else if (!strcmp(name,"achievements")) {
        lesson_line(out, capacity, "Achievements: %llu\n", (unsigned long long)osw_ISteamUserStats_GetNumAchievements());
        int32_t state = osw_AchievementState("ACH_WIN_ONE_GAME");
        lesson_line(out, capacity, "State of ACH_WIN_ONE_GAME: %d\n", (int)state);
    } else if (!strcmp(name,"leaderboards")) {
        uint64_t lookup = osw_ISteamUserStats_FindLeaderboard("Quickest Win");
        uint64_t board = osw_WaitForLeaderboard(lookup, 10000);
        if (board == 0) {
            lesson_line(out, capacity, "Lookup failed: %s\n", display_text(osw_Error()));
        }
        if (board != 0) {
            lesson_line(out, capacity, "Entries: %d\n", (int)osw_ISteamUserStats_GetLeaderboardEntryCount(board));
        }
    } else if (!strcmp(name,"cloud")) {
        lesson_line(out, capacity, "Enabled for account: %llu\n", (unsigned long long)osw_ISteamRemoteStorage_IsCloudEnabledForAccount());
        lesson_line(out, capacity, "Enabled for game: %llu\n", (unsigned long long)osw_ISteamRemoteStorage_IsCloudEnabledForApp());
        lesson_line(out, capacity, "Files: %d\n", (int)osw_ISteamRemoteStorage_GetFileCount());
        uint8_t exists = osw_ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt");
        lesson_line(out, capacity, "Example save exists: %llu\n", (unsigned long long)exists);
        if (exists != 0) {
            lesson_line(out, capacity, "Save: %s\n", display_text(osw_CloudReadText("opensteamworks-lesson.txt")));
        }
    } else if (!strcmp(name,"presence")) {
        uint64_t player = osw_ISteamUser_GetSteamID();
        int32_t keys = osw_ISteamFriends_GetFriendRichPresenceKeyCount(player);
        lesson_line(out, capacity, "Active keys: %d\n", (int)keys);
        lesson_line(out, capacity, "Status: %s\n", display_text(osw_ISteamFriends_GetFriendRichPresence(player, "status")));
    } else if (!strcmp(name,"workshop")) {
        uint32_t count = osw_ISteamUGC_GetNumSubscribedItems(0);
        lesson_line(out, capacity, "Subscriptions: %llu\n", (unsigned long long)count);
        if (count > 0) {
            uint64_t item = osw_FirstSubscribedItem();
            if (item != 0) {
                lesson_line(out, capacity, "Published file ID: %llu\n", (unsigned long long)item);
                lesson_line(out, capacity, "State flags: %llu\n", (unsigned long long)osw_ISteamUGC_GetItemState(item));
            }
        }
    } else if (!strcmp(name,"friends")) {
        int32_t count = osw_ISteamFriends_GetFriendCount(4);
        lesson_line(out, capacity, "Friends: %d\n", (int)count);
        if (count > 0) {
            uint64_t friendId = osw_ISteamFriends_GetFriendByIndex(0, 4);
            lesson_line(out, capacity, "First friend: %s\n", display_text(osw_ISteamFriends_GetFriendPersonaName(friendId)));
        }
    } else if (!strcmp(name,"dlc")) {
        int32_t count = osw_ISteamApps_GetDLCCount();
        lesson_line(out, capacity, "DLC entries: %d\n", (int)count);
        if (count > 0) {
            uint32_t appId = osw_DlcAppIdAt(0);
            if (appId != 0) {
                lesson_line(out, capacity, "First DLC App ID: %llu\n", (unsigned long long)appId);
                lesson_line(out, capacity, "Installed: %llu\n", (unsigned long long)osw_ISteamApps_BIsDlcInstalled(appId));
            }
        }
    } else if (!strcmp(name,"language")) {
        lesson_line(out, capacity, "Game language: %s\n", display_text(osw_ISteamApps_GetCurrentGameLanguage()));
        lesson_line(out, capacity, "Steam language: %s\n", display_text(osw_ISteamUtils_GetSteamUILanguage()));
    } else if (!strcmp(name,"battery")) {
        lesson_line(out, capacity, "Battery: %llu\n", (unsigned long long)osw_ISteamUtils_GetCurrentBatteryPower());
        lesson_line(out, capacity, "Big Picture: %llu\n", (unsigned long long)osw_ISteamUtils_IsSteamInBigPictureMode());
    } else if (!strcmp(name,"players")) {
        uint64_t requestId = osw_ISteamUserStats_GetNumberOfCurrentPlayers();
        lesson_line(out, capacity, "Current players: %d\n", (int)osw_WaitForPlayerCount(requestId, 10000));
    } else {
        lesson_line(out, capacity, "Unknown lesson");
    }
    osw_Shutdown();
}
