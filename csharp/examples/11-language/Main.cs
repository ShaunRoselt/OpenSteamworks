#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = Steam.Session.Init();
Console.WriteLine("Game language: " + Steam.Session.Apps.GetCurrentGameLanguage());
Console.WriteLine("Steam language: " + Steam.Session.Utils.GetSteamUILanguage());
