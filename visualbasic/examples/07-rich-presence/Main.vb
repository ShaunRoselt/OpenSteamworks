Imports OpenSteamworks
Imports OpenSteamworks.VisualBasic

Module Program
    Sub Main()
        Using session As New Session()
            Dim player = Native.ISteamUser_GetSteamID()
            Dim keys = Native.ISteamFriends_GetFriendRichPresenceKeyCount(player)
            Console.WriteLine("Active keys: " & keys)
            Console.WriteLine("Status: " & System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.ISteamFriends_GetFriendRichPresence(player, "status")))
            If Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") = "1" Then
                If keys = 0 Then
                    Dim published = Native.ISteamFriends_SetRichPresence("status", "Exploring level 1")
                    Console.WriteLine("Published: " & published)
                    If published <> 0 Then
                        Native.PumpFor(5000)
                        Console.WriteLine("Cleared: " & Native.ISteamFriends_SetRichPresence("status", ""))
                    End If
                End If
            End If
        End Using
    End Sub
End Module
