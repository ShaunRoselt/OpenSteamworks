#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = Steam.Session.Init();
Console.WriteLine("Battery: " + Steam.Session.Utils.GetCurrentBatteryPower());
Console.WriteLine("Big Picture: " + Steam.Session.Utils.IsSteamInBigPictureMode());
