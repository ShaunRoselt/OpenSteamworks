Imports OpenSteamworks

Module Program
    Sub Main()
        Using session = Steam.Session.Init()
            Dim count = Steam.Session.Friends.GetFriendCount(4)
            Console.WriteLine("Friends: " & count)
            If count > 0 Then
                Dim friendId = Steam.Session.Friends.GetFriendByIndex(0, 4)
                Console.WriteLine("First friend: " & Steam.Session.Friends.GetFriendPersonaName(friendId))
            End If
        End Using
    End Sub
End Module
