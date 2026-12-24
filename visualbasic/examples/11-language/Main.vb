Imports OpenSteamworks
Imports OpenSteamworks.VisualBasic

Module Program
    Sub Main()
        Using session As New Session()
            Console.WriteLine("Game language: " & System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.ISteamApps_GetCurrentGameLanguage()))
            Console.WriteLine("Steam language: " & System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.ISteamUtils_GetSteamUILanguage()))
        End Using
    End Sub
End Module
