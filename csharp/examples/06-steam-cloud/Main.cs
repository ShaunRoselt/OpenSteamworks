#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = new Session();
Console.WriteLine("Enabled for account: " + Native.ISteamRemoteStorage_IsCloudEnabledForAccount());
Console.WriteLine("Enabled for game: " + Native.ISteamRemoteStorage_IsCloudEnabledForApp());
Console.WriteLine("Files: " + Native.ISteamRemoteStorage_GetFileCount());
if (Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
    Console.WriteLine("New save created: " + Native.CloudWriteNewText("opensteamworks-lesson.txt", "level=3"));
}
var exists = Native.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt");
Console.WriteLine("Example save exists: " + exists);
if (exists != 0) {
    Console.WriteLine("Save: " + System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.CloudReadText("opensteamworks-lesson.txt")));
}
