Imports OpenSteamworks

Module Program
    Sub Main()
        Using session = Steam.Session.Init()
            Console.WriteLine(Steam.Session.Friends.GetPersonaName())
        End Using
    End Sub
End Module
