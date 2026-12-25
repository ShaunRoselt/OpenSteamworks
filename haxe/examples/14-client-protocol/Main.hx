import js.Syntax;

class Main {
    static function main() {
        SteamProtocol.open().then(client -> {
            function print(result:Dynamic) Syntax.code("console.log(JSON.stringify({0}))", result);
            final info = client.request({method:"catalog", service:"PublishedFile"}).then(print)
                .then(_ -> client.request({method:"describe", operation:"PublishedFile.Vote"})).then(print)
                .then(_ -> client.request({method:"catalog", service:"GameServerClient"})).then(print);
            if (Syntax.code("process.env.OPENSTEAMWORKS_PROTOCOL_LIVE === '1'")) {
                info.then(_ -> client.request({method:"connect", mode:"anonymous"}))
                    .then(print)
                    .then(_ -> client.request({method:"app", appId:480}))
                    .then(print).then(_ -> client.close());
            } else info.then(_ -> client.close());
        });
    }
}
