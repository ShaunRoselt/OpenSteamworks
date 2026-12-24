class Smoke {
    static function main() {
        final sdk = OpenSteamworks.load();
        if (OpenSteamworks.results.ISteamUserStats_GetNumberOfCurrentPlayers !=
                OpenSteamworks.callbacks.NumberOfCurrentPlayers_t) throw "Callbacks";
        if (sdk.Version() != 165 || sdk.SizeOf("SteamNetworkingIdentity") != 136) throw "ABI";
        if (js.Syntax.code("process.env.LIVE_WEB") != null) {
            OpenSteamworks.web(OpenSteamworks.routes.ISteamWebAPIUtil_GetServerInfo_v1)
                .then(function(data) {
                    if (data.servertime == null) throw "Web API";
                    trace("Haxe Web OK");
                });
        }
        trace("Haxe native OK");
    }
}
