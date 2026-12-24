class Main {
    static function main() {
        OpenSteamworks.web(OpenSteamworks.routes.ISteamWebAPIUtil_GetServerInfo_v1)
            .then(info -> trace(info.servertimestring));
    }
}
