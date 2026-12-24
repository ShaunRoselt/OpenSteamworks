Imports OpenSteamworks
Imports OpenSteamworks.VisualBasic

Module Program
    Sub Main()
        Using session As New Session()
            Console.WriteLine("Achievements: " & Native.ISteamUserStats_GetNumAchievements())
            Dim state = Native.AchievementState("ACH_WIN_ONE_GAME")
            Console.WriteLine("State of ACH_WIN_ONE_GAME: " & state)
            If Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") = "1" Then
                If state = 0 Then
                    Dim unlocked = Native.ISteamUserStats_SetAchievement("ACH_WIN_ONE_GAME")
                    Console.WriteLine("Unlock accepted: " & unlocked)
                    If unlocked <> 0 Then
                        Dim submitted = Native.ISteamUserStats_StoreStats()
                        Console.WriteLine("Store requested: " & submitted)
                        If submitted <> 0 Then
                            Console.WriteLine("Store confirmed: " & Native.WaitForStatsStored(10000))
                        End If
                    End If
                End If
            End If
        End Using
    End Sub
End Module
