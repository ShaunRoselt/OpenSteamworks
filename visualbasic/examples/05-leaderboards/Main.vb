Imports OpenSteamworks
Imports OpenSteamworks.VisualBasic

Module Program
    Sub Main()
        Using session As New Session()
            Dim lookup = Native.ISteamUserStats_FindLeaderboard("Quickest Win")
            Dim board = Native.WaitForLeaderboard(lookup, 10000)
            If board = 0 Then
                Console.WriteLine("Lookup failed: " & System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.Error()))
            End If
            If board <> 0 Then
                Console.WriteLine("Entries: " & Native.ISteamUserStats_GetLeaderboardEntryCount(board))
                If Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") = "1" Then
                    Dim upload = Native.UploadBestScore(board, 1200)
                    Console.WriteLine("Global rank: " & Native.WaitForLeaderboardRank(upload, 10000))
                End If
            End If
        End Using
    End Sub
End Module
