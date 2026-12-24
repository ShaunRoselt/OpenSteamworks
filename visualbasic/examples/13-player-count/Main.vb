Imports OpenSteamworks
Imports OpenSteamworks.VisualBasic

Module Program
    Sub Main()
        Using session As New Session()
            Dim requestId = Native.ISteamUserStats_GetNumberOfCurrentPlayers()
            Console.WriteLine("Current players: " & Native.WaitForPlayerCount(requestId, 10000))
        End Using
    End Sub
End Module
