use opensteamworks::Steam;

pub fn selected() -> String {
    let name = std::env::var("OPENSTEAMWORKS_LESSON").unwrap_or_else(|_| "version".into());
    run(&name).unwrap_or_else(|message| message)
}

pub fn run(name: &str) -> Result<String, String> {
    if name == "version" { return Ok(Steam.Session.Version().to_string()); }
    if name == "time" {
        let data = Steam.Web.Utils.GetServerInfo()?;
        return Ok(String::from_utf8_lossy(&data).into_owned());
    }
    let _session = Steam.Session.Init()?;
    let mut lines = Vec::new();
    // All returned text is copied before the session is dropped.
    match name {
        "player" => {
            lines.push(format!("Player: {}", Steam.Session.Friends.GetPersonaName()));
        }
        "achievements" => {
            lines.push(format!("Achievements: {}", Steam.Session.Achievements.GetCount()));
            let state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME");
            lines.push(format!("State of ACH_WIN_ONE_GAME: {}", state));
        }
        "leaderboards" => {
            let lookup = Steam.Session.Leaderboards.Find("Quickest Win");
            let board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000);
            if board == 0 {
                lines.push(format!("Lookup failed: {}", Steam.Session.Error()));
            }
            if board != 0 {
                lines.push(format!("Entries: {}", Steam.Session.Leaderboards.GetEntryCount(board)));
            }
        }
        "cloud" => {
            lines.push(format!("Enabled for account: {}", Steam.Session.Cloud.IsCloudEnabledForAccount()));
            lines.push(format!("Enabled for game: {}", Steam.Session.Cloud.IsCloudEnabledForApp()));
            lines.push(format!("Files: {}", Steam.Session.Cloud.GetFileCount()));
            let exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt");
            lines.push(format!("Example save exists: {}", exists));
            if exists != 0 {
                lines.push(format!("Save: {}", Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt")));
            }
        }
        "presence" => {
            let player = Steam.Session.User.GetSteamID();
            let keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player);
            lines.push(format!("Active keys: {}", keys));
            lines.push(format!("Status: {}", Steam.Session.Friends.GetFriendRichPresence(player, "status")));
        }
        "workshop" => {
            let count = Steam.Session.Workshop.GetNumSubscribedItems(0);
            lines.push(format!("Subscriptions: {}", count));
            if count > 0 {
                let item = Steam.Session.Workshop.FirstSubscribedItem();
                if item != 0 {
                    lines.push(format!("Published file ID: {}", item));
                    lines.push(format!("State flags: {}", Steam.Session.Workshop.GetItemState(item)));
                }
            }
        }
        "friends" => {
            let count = Steam.Session.Friends.GetFriendCount(4);
            lines.push(format!("Friends: {}", count));
            if count > 0 {
                let friend_id = Steam.Session.Friends.GetFriendByIndex(0, 4);
                lines.push(format!("First friend: {}", Steam.Session.Friends.GetFriendPersonaName(friend_id)));
            }
        }
        "dlc" => {
            let count = Steam.Session.Apps.GetDLCCount();
            lines.push(format!("DLC entries: {}", count));
            if count > 0 {
                let app_id = Steam.Session.Apps.GetDLCAppID(0);
                if app_id != 0 {
                    lines.push(format!("First DLC App ID: {}", app_id));
                    lines.push(format!("Installed: {}", Steam.Session.Apps.IsDLCInstalled(app_id)));
                }
            }
        }
        "language" => {
            lines.push(format!("Game language: {}", Steam.Session.Apps.GetCurrentGameLanguage()));
            lines.push(format!("Steam language: {}", Steam.Session.Utils.GetSteamUILanguage()));
        }
        "battery" => {
            lines.push(format!("Battery: {}", Steam.Session.Utils.GetCurrentBatteryPower()));
            lines.push(format!("Big Picture: {}", Steam.Session.Utils.IsSteamInBigPictureMode()));
        }
        "players" => {
            let request_id = Steam.Session.Stats.GetCurrentPlayers();
            lines.push(format!("Current players: {}", Steam.Session.Stats.WaitForPlayerCount(request_id, 10000)));
        }
        _ => return Err("Unknown lesson".into()),
    }
    Ok(lines.join("\n"))
}
