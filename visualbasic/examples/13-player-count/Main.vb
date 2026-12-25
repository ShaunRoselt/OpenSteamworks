Imports OpenSteamworks

Module Program
    Sub Main()
        Using session = Steam.Session.Init()
            Dim requestId = Steam.Session.Stats.GetCurrentPlayers()
            Console.WriteLine("Current players: " & Steam.Session.Stats.WaitForPlayerCount(requestId, 10000))
        End Using
    End Sub
End Module
