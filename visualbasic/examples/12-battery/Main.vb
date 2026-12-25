Imports OpenSteamworks

Module Program
    Sub Main()
        Using session = Steam.Session.Init()
            Console.WriteLine("Battery: " & Steam.Session.Utils.GetCurrentBatteryPower())
            Console.WriteLine("Big Picture: " & Steam.Session.Utils.IsSteamInBigPictureMode())
        End Using
    End Sub
End Module
