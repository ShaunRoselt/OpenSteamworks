Imports OpenSteamworks
Imports OpenSteamworks.VisualBasic

Module Program
    Sub Main()
        Using session As New Session()
            Dim count = Native.ISteamApps_GetDLCCount()
            Console.WriteLine("DLC entries: " & count)
            If count > 0 Then
                Dim appId = Native.DlcAppIdAt(0)
                If appId <> 0 Then
                    Console.WriteLine("First DLC App ID: " & appId)
                    Console.WriteLine("Installed: " & Native.ISteamApps_BIsDlcInstalled(appId))
                End If
            End If
        End Using
    End Sub
End Module
