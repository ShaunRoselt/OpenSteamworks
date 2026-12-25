Imports OpenSteamworks

Module Program
    Sub Main()
        Using session = Steam.Session.Init()
            Dim count = Steam.Session.Apps.GetDLCCount()
            Console.WriteLine("DLC entries: " & count)
            If count > 0 Then
                Dim appId = Steam.Session.Apps.GetDLCAppID(0)
                If appId <> 0 Then
                    Console.WriteLine("First DLC App ID: " & appId)
                    Console.WriteLine("Installed: " & Steam.Session.Apps.IsDLCInstalled(appId))
                End If
            End If
        End Using
    End Sub
End Module
