#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = new Session();
Console.WriteLine("Battery: " + Native.ISteamUtils_GetCurrentBatteryPower());
Console.WriteLine("Big Picture: " + Native.ISteamUtils_IsSteamInBigPictureMode());
