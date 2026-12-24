import std.process : environment;
import opensteamworks.native;
import std.stdio : writeln;
import std.exception : enforce;
import std.string : fromStringz;

void main() {
    enforce(Init() == 0, fromStringz(opensteamworks.native.Error()).idup);
    scope(exit) Shutdown();
    writeln("Enabled for account: ", opensteamworks.native.ISteamRemoteStorage_IsCloudEnabledForAccount());
    writeln("Enabled for game: ", opensteamworks.native.ISteamRemoteStorage_IsCloudEnabledForApp());
    writeln("Files: ", opensteamworks.native.ISteamRemoteStorage_GetFileCount());
    if (environment.get("OPENSTEAMWORKS_EXAMPLE_APPLY", "") == "1") {
        writeln("New save created: ", opensteamworks.native.CloudWriteNewText("opensteamworks-lesson.txt", "level=3"));
    }
    auto exists = opensteamworks.native.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt");
    writeln("Example save exists: ", exists);
    if (exists != 0) {
        writeln("Save: ", fromStringz(opensteamworks.native.CloudReadText("opensteamworks-lesson.txt")));
    }
}
