Imports OpenSteamworks
Imports OpenSteamworks.VisualBasic

Module Program
    Sub Main()
        Using session As New Session()
            Console.WriteLine("Battery: " & Native.ISteamUtils_GetCurrentBatteryPower())
            Console.WriteLine("Big Picture: " & Native.ISteamUtils_IsSteamInBigPictureMode())
        End Using
    End Sub
End Module
