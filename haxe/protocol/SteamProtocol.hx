import js.lib.Promise;
import js.Syntax;

extern class SteamProtocol {
    public static inline function open():Promise<SteamProtocol> {
        final worker = Syntax.code("process.env.OPENSTEAMWORKS_PROTOCOL_WORKER || 'protocol/worker.mjs'");
        final url = Syntax.code("require('node:url').pathToFileURL(require('node:path').resolve({0}, '../index.mjs')).href", worker);
        return Syntax.code("import({0}).then(lib => lib.createProtocol())", url);
    }

    public function request(message:Dynamic):Promise<Dynamic>;
    public function close():Void;
}
