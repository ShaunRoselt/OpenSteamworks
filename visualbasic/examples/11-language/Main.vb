Imports OpenSteamworks

Module Program
    Sub Main()
        Using session = Steam.Session.Init()
            Console.WriteLine("Game language: " & Steam.Session.Apps.GetCurrentGameLanguage())
            Console.WriteLine("Steam language: " & Steam.Session.Utils.GetSteamUILanguage())
        End Using
    End Sub
End Module
