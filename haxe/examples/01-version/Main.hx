class Main {
    static function main() {
        final steam = OpenSteamworks.load();
        trace(steam.Version());
    }
}
