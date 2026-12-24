use std::ffi::{CStr, c_char};

unsafe fn copy_text(ptr: *const c_char) -> String {
    if ptr.is_null() { return String::new(); }
    unsafe { CStr::from_ptr(ptr) }.to_string_lossy().into_owned()
}

pub fn selected() -> String {
    let name = std::env::var("OPENSTEAMWORKS_LESSON").unwrap_or_else(|_| "version".into());
    run(&name).unwrap_or_else(|message| message)
}

pub fn run(name: &str) -> Result<String, String> {
    if name == "version" { return Ok(unsafe { opensteamworks::Version() }.to_string()); }
    if name == "time" {
        let data = opensteamworks::request(opensteamworks::ISteamWebAPIUtil_GetServerInfo_v1, &[], "", false)?;
        return Ok(String::from_utf8_lossy(&data).into_owned());
    }
    let _session = opensteamworks::Session::new()?;
    let mut lines = Vec::new();
    // All returned text is copied before the session is dropped.
    unsafe {
        match name {
            "player" => {
                lines.push(format!("Player: {}", copy_text(opensteamworks::ISteamFriends_GetPersonaName())));
            }
            "achievements" => {
                lines.push(format!("Achievements: {}", opensteamworks::ISteamUserStats_GetNumAchievements()));
                let state = opensteamworks::AchievementState(c"ACH_WIN_ONE_GAME".as_ptr());
                lines.push(format!("State of ACH_WIN_ONE_GAME: {}", state));
            }
            "leaderboards" => {
                let lookup = opensteamworks::ISteamUserStats_FindLeaderboard(c"Quickest Win".as_ptr());
                let board = opensteamworks::WaitForLeaderboard(lookup, 10000);
                if board == 0 {
                    lines.push(format!("Lookup failed: {}", copy_text(opensteamworks::Error())));
                }
                if board != 0 {
                    lines.push(format!("Entries: {}", opensteamworks::ISteamUserStats_GetLeaderboardEntryCount(board)));
                }
            }
            "cloud" => {
                lines.push(format!("Enabled for account: {}", opensteamworks::ISteamRemoteStorage_IsCloudEnabledForAccount()));
                lines.push(format!("Enabled for game: {}", opensteamworks::ISteamRemoteStorage_IsCloudEnabledForApp()));
                lines.push(format!("Files: {}", opensteamworks::ISteamRemoteStorage_GetFileCount()));
                let exists = opensteamworks::ISteamRemoteStorage_FileExists(c"opensteamworks-lesson.txt".as_ptr());
                lines.push(format!("Example save exists: {}", exists));
                if exists != 0 {
                    lines.push(format!("Save: {}", copy_text(opensteamworks::CloudReadText(c"opensteamworks-lesson.txt".as_ptr()))));
                }
            }
            "presence" => {
                let player = opensteamworks::ISteamUser_GetSteamID();
                let keys = opensteamworks::ISteamFriends_GetFriendRichPresenceKeyCount(player);
                lines.push(format!("Active keys: {}", keys));
                lines.push(format!("Status: {}", copy_text(opensteamworks::ISteamFriends_GetFriendRichPresence(player, c"status".as_ptr()))));
            }
            "workshop" => {
                let count = opensteamworks::ISteamUGC_GetNumSubscribedItems(0);
                lines.push(format!("Subscriptions: {}", count));
                if count > 0 {
                    let item = opensteamworks::FirstSubscribedItem();
                    if item != 0 {
                        lines.push(format!("Published file ID: {}", item));
                        lines.push(format!("State flags: {}", opensteamworks::ISteamUGC_GetItemState(item)));
                    }
                }
            }
            "friends" => {
                let count = opensteamworks::ISteamFriends_GetFriendCount(4);
                lines.push(format!("Friends: {}", count));
                if count > 0 {
                    let friend_id = opensteamworks::ISteamFriends_GetFriendByIndex(0, 4);
                    lines.push(format!("First friend: {}", copy_text(opensteamworks::ISteamFriends_GetFriendPersonaName(friend_id))));
                }
            }
            "dlc" => {
                let count = opensteamworks::ISteamApps_GetDLCCount();
                lines.push(format!("DLC entries: {}", count));
                if count > 0 {
                    let app_id = opensteamworks::DlcAppIdAt(0);
                    if app_id != 0 {
                        lines.push(format!("First DLC App ID: {}", app_id));
                        lines.push(format!("Installed: {}", opensteamworks::ISteamApps_BIsDlcInstalled(app_id)));
                    }
                }
            }
            "language" => {
                lines.push(format!("Game language: {}", copy_text(opensteamworks::ISteamApps_GetCurrentGameLanguage())));
                lines.push(format!("Steam language: {}", copy_text(opensteamworks::ISteamUtils_GetSteamUILanguage())));
            }
            "battery" => {
                lines.push(format!("Battery: {}", opensteamworks::ISteamUtils_GetCurrentBatteryPower()));
                lines.push(format!("Big Picture: {}", opensteamworks::ISteamUtils_IsSteamInBigPictureMode()));
            }
            "players" => {
                let request_id = opensteamworks::ISteamUserStats_GetNumberOfCurrentPlayers();
                lines.push(format!("Current players: {}", opensteamworks::WaitForPlayerCount(request_id, 10000)));
            }
            _ => return Err("Unknown lesson".into()),
        }
    }
    Ok(lines.join("\n"))
}
