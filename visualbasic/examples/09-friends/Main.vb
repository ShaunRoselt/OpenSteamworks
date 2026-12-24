Imports OpenSteamworks
Imports OpenSteamworks.VisualBasic

Module Program
    Sub Main()
        Using session As New Session()
            Dim count = Native.ISteamFriends_GetFriendCount(4)
            Console.WriteLine("Friends: " & count)
            If count > 0 Then
                Dim friendId = Native.ISteamFriends_GetFriendByIndex(0, 4)
                Console.WriteLine("First friend: " & System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.ISteamFriends_GetFriendPersonaName(friendId)))
            End If
        End Using
    End Sub
End Module
