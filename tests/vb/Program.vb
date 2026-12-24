Imports OpenSteamworks
Imports OpenSteamworks.VisualBasic
Module Program
    Sub Main(args As String())
        If Native.Version() <> 165 Or Native.SizeOf("SteamNetworkingIdentity") <> 136 Then Throw New Exception("ABI")
        If args.Contains("--web") AndAlso Not Steam.Request(Web.ISteamWebAPIUtil_GetServerInfo_v1).Contains("servertime") Then Throw New Exception("Web")
        Console.WriteLine("Visual Basic OK")
    End Sub
End Module
