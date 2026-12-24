using System;
using OpenSteamworks;
if (Native.Version()!=165 || Native.SizeOf("SteamNetworkingIdentity")!=136) throw new Exception();
if (args.Length>0) Console.WriteLine(Web.Request(Web.ISteamWebAPIUtil_GetServerInfo_v1));
Console.WriteLine("C# OK");
