import std.process : environment;
import opensteamworks.steam;
import std.stdio : writeln;
import std.exception : enforce;
import std.string : fromStringz;

void main() {
    enforce(Steam.Session.Init() == 0, fromStringz(Steam.Session.Error()).idup);
    scope(exit) Steam.Session.Shutdown();
    writeln("Enabled for account: ", Steam.Session.Cloud.IsCloudEnabledForAccount());
    writeln("Enabled for game: ", Steam.Session.Cloud.IsCloudEnabledForApp());
    writeln("Files: ", Steam.Session.Cloud.GetFileCount());
    if (environment.get("OPENSTEAMWORKS_EXAMPLE_APPLY", "") == "1") {
        writeln("New save created: ", Steam.Session.Cloud.WriteNewText("opensteamworks-lesson.txt", "level=3"));
    }
    auto exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt");
    writeln("Example save exists: ", exists);
    if (exists != 0) {
        writeln("Save: ", fromStringz(Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt")));
    }
}
