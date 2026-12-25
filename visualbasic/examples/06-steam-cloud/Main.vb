Imports OpenSteamworks

Module Program
    Sub Main()
        Using session = Steam.Session.Init()
            Console.WriteLine("Enabled for account: " & Steam.Session.Cloud.IsCloudEnabledForAccount())
            Console.WriteLine("Enabled for game: " & Steam.Session.Cloud.IsCloudEnabledForApp())
            Console.WriteLine("Files: " & Steam.Session.Cloud.GetFileCount())
            If Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") = "1" Then
                Console.WriteLine("New save created: " & Steam.Session.Cloud.WriteNewText("opensteamworks-lesson.txt", "level=3"))
            End If
            Dim exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt")
            Console.WriteLine("Example save exists: " & exists)
            If exists <> 0 Then
                Console.WriteLine("Save: " & Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt"))
            End If
        End Using
    End Sub
End Module
