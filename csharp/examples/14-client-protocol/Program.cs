using System;
using OpenSteamworks;

using var client = new SteamProtocol();
Console.WriteLine(client.Request("""{"method":"catalog","service":"PublishedFile"}"""));
Console.WriteLine(client.Request("""{"method":"describe","operation":"PublishedFile.Vote"}"""));
Console.WriteLine(client.Request("""{"method":"catalog","service":"GameServerClient"}"""));
if (Environment.GetEnvironmentVariable("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1")
{
    Console.WriteLine(client.Request("""{"method":"connect","mode":"anonymous"}"""));
    Console.WriteLine(client.Request("""{"method":"app","appId":480}"""));
}
