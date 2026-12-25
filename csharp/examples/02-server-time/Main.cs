#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

var info = Steam.Web.Utils.GetServerInfo();
Console.WriteLine(info);
