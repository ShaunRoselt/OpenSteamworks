#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = Steam.Session.Init();
var requestId = Steam.Session.Stats.GetCurrentPlayers();
Console.WriteLine("Current players: " + Steam.Session.Stats.WaitForPlayerCount(requestId, 10000));
