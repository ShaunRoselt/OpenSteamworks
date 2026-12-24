#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

var info = Web.Request(Web.ISteamWebAPIUtil_GetServerInfo_v1);
Console.WriteLine(info);
