using System;
using OpenSteamworks.Protocol;

using var client = new SteamProtocol();
Console.WriteLine(client.Request("""{"method":"info"}"""));
if (Environment.GetEnvironmentVariable("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1")
{
    Console.WriteLine(client.Request("""{"method":"connect","mode":"anonymous"}"""));
    Console.WriteLine(client.Request("""{"method":"app","appId":480}"""));
}
