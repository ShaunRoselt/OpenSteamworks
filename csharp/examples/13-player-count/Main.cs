#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = new Session();
var requestId = Native.ISteamUserStats_GetNumberOfCurrentPlayers();
Console.WriteLine("Current players: " + Native.WaitForPlayerCount(requestId, 10000));
