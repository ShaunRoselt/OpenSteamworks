#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = Steam.Session.Init();
Console.WriteLine(Steam.Session.Friends.GetPersonaName());
