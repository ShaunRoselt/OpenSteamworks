Imports OpenSteamworks
Imports OpenSteamworks.VisualBasic

Module Program
    Sub Main()
        Console.WriteLine(Steam.Request(Web.ISteamWebAPIUtil_GetServerInfo_v1))
    End Sub
End Module
