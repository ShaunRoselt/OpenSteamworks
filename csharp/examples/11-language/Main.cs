#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = new Session();
Console.WriteLine("Game language: " + System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.ISteamApps_GetCurrentGameLanguage()));
Console.WriteLine("Steam language: " + System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.ISteamUtils_GetSteamUILanguage()));
