import OpenSteamworks

try withSteam {
    let count = osw_ISteamApps_GetDLCCount()
    print("DLC entries:", count)
    if count > 0 {
        let appId = osw_DlcAppIdAt(0)
        if appId != 0 {
            print("First DLC App ID:", appId)
            print("Installed:", osw_ISteamApps_BIsDlcInstalled(appId))
        }
    }
}
