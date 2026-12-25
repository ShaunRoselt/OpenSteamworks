class Main {
    static function main() {
        Steam.Session.Init();
        try {
            trace(Steam.Session.Friends.GetPersonaName());
        } catch (error:Dynamic) {
            Steam.Session.Shutdown();
            throw error;
        }
        Steam.Session.Shutdown();
    }
}
