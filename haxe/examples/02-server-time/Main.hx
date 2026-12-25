class Main {
    static function main() {
        Steam.Web.Utils.GetServerInfo().then(info -> trace(info.servertimestring));
    }
}
