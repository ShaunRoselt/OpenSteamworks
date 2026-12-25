Imports OpenSteamworks

Module Program
    Sub Main()
        Using session = Steam.Session.Init()
            Console.WriteLine("Achievements: " & Steam.Session.Achievements.GetCount())
            Dim state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
            Console.WriteLine("State of ACH_WIN_ONE_GAME: " & state)
            If Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") = "1" Then
                If state = 0 Then
                    Dim unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME")
                    Console.WriteLine("Unlock accepted: " & unlocked)
                    If unlocked <> 0 Then
                        Dim submitted = Steam.Session.Stats.StoreStats()
                        Console.WriteLine("Store requested: " & submitted)
                        If submitted <> 0 Then
                            Console.WriteLine("Store confirmed: " & Steam.Session.Stats.WaitForStored(10000))
                        End If
                    End If
                End If
            End If
        End Using
    End Sub
End Module
