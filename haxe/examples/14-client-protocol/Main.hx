import js.Syntax;

class Main {
    static function main() {
        Steam.Protocol.Open();
        function print(result:Dynamic) Syntax.code("console.log(JSON.stringify({0}))", result);
        final info:Dynamic = Steam.Protocol.Catalog("PublishedFile").then(print)
            .then(_ -> Steam.Protocol.Describe("PublishedFile.Vote")).then(print)
            .then(_ -> Steam.Protocol.Catalog("GameServerClient")).then(print);
        final live = Syntax.code("process.env.OPENSTEAMWORKS_PROTOCOL_LIVE === '1'");
        final result:Dynamic = live ? info.then(_ -> Steam.Protocol.Connect("anonymous")).then(print)
            .then(_ -> Steam.Protocol.App(480)).then(print) : info;
        result.then(_ -> Steam.Protocol.Close(), (error:Dynamic) -> {
            Steam.Protocol.Close();
            throw error;
        });
    }
}
