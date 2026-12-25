Imports OpenSteamworks

Module Program
    Sub Main()
        Using session = Steam.Session.Init()
            Dim lookup = Steam.Session.Leaderboards.Find("Quickest Win")
            Dim board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
            If board = 0 Then
                Console.WriteLine("Lookup failed: " & Steam.Session.Error())
            End If
            If board <> 0 Then
                Console.WriteLine("Entries: " & Steam.Session.Leaderboards.GetEntryCount(board))
                If Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") = "1" Then
                    Dim upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200)
                    Console.WriteLine("Global rank: " & Steam.Session.Leaderboards.WaitForRank(upload, 10000))
                End If
            End If
        End Using
    End Sub
End Module
