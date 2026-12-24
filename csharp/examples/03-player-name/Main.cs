#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = new Session();
Console.WriteLine(session.PersonaName);
