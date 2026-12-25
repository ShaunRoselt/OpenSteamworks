#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = Steam.Session.Init();
Console.WriteLine("Enabled for account: " + Steam.Session.Cloud.IsCloudEnabledForAccount());
Console.WriteLine("Enabled for game: " + Steam.Session.Cloud.IsCloudEnabledForApp());
Console.WriteLine("Files: " + Steam.Session.Cloud.GetFileCount());
if (Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
    Console.WriteLine("New save created: " + Steam.Session.Cloud.WriteNewText("opensteamworks-lesson.txt", "level=3"));
}
var exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt");
Console.WriteLine("Example save exists: " + exists);
if (exists != 0) {
    Console.WriteLine("Save: " + Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt"));
}
