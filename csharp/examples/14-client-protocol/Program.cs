using System;
using OpenSteamworks;

using var client = Steam.Protocol.Open();
Console.WriteLine(Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Catalog","service":"PublishedFile"}"""));
Console.WriteLine(Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Describe","operation":"PublishedFile.Vote"}"""));
Console.WriteLine(Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Catalog","service":"GameServerClient"}"""));
if (Environment.GetEnvironmentVariable("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1")
{
    Console.WriteLine(Steam.Protocol.Request(client, """{"method":"Steam.Protocol.Connect","mode":"anonymous"}"""));
    Console.WriteLine(Steam.Protocol.Request(client, """{"method":"Steam.Protocol.App","appId":480}"""));
}
