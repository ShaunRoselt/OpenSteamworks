Imports OpenSteamworks

Module Program
    Sub Main()
        Using session = Steam.Session.Init()
            Dim player = Steam.Session.User.GetSteamID()
            Dim keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
            Console.WriteLine("Active keys: " & keys)
            Console.WriteLine("Status: " & Steam.Session.Friends.GetFriendRichPresence(player, "status"))
            If Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") = "1" Then
                If keys = 0 Then
                    Dim published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1")
                    Console.WriteLine("Published: " & published)
                    If published <> 0 Then
                        Steam.Session.PumpFor(5000)
                        Console.WriteLine("Cleared: " & Steam.Session.Friends.SetRichPresence("status", ""))
                    End If
                End If
            End If
        End Using
    End Sub
End Module
