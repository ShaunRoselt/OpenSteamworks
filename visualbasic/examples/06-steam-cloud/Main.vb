Imports OpenSteamworks
Imports OpenSteamworks.VisualBasic

Module Program
    Sub Main()
        Using session As New Session()
            Console.WriteLine("Enabled for account: " & Native.ISteamRemoteStorage_IsCloudEnabledForAccount())
            Console.WriteLine("Enabled for game: " & Native.ISteamRemoteStorage_IsCloudEnabledForApp())
            Console.WriteLine("Files: " & Native.ISteamRemoteStorage_GetFileCount())
            If Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") = "1" Then
                Console.WriteLine("New save created: " & Native.CloudWriteNewText("opensteamworks-lesson.txt", "level=3"))
            End If
            Dim exists = Native.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
            Console.WriteLine("Example save exists: " & exists)
            If exists <> 0 Then
                Console.WriteLine("Save: " & System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.CloudReadText("opensteamworks-lesson.txt")))
            End If
        End Using
    End Sub
End Module
