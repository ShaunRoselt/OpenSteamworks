Imports OpenSteamworks
Imports OpenSteamworks.VisualBasic

Module Program
    Sub Main()
        Using session As New Session()
            Console.WriteLine(session.PersonaName)
        End Using
    End Sub
End Module
