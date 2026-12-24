Imports OpenSteamworks.Protocol

Module Program
    Sub Main()
        Using client As New SteamProtocol()
            Console.WriteLine(client.Request("{""method"":""info""}"))
            If Environment.GetEnvironmentVariable("OPENSTEAMWORKS_PROTOCOL_LIVE") = "1" Then
                Console.WriteLine(client.Request("{""method"":""connect"",""mode"":""anonymous""}"))
                Console.WriteLine(client.Request("{""method"":""app"",""appId"":480}"))
            End If
        End Using
    End Sub
End Module
