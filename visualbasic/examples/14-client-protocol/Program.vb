Imports OpenSteamworks

Module Program
    Sub Main()
        Using client As New SteamProtocol()
            Console.WriteLine(client.Request("{""method"":""catalog"",""service"":""PublishedFile""}"))
            Console.WriteLine(client.Request("{""method"":""describe"",""operation"":""PublishedFile.Vote""}"))
            Console.WriteLine(client.Request("{""method"":""catalog"",""service"":""GameServerClient""}"))
            If Environment.GetEnvironmentVariable("OPENSTEAMWORKS_PROTOCOL_LIVE") = "1" Then
                Console.WriteLine(client.Request("{""method"":""connect"",""mode"":""anonymous""}"))
                Console.WriteLine(client.Request("{""method"":""app"",""appId"":480}"))
            End If
        End Using
    End Sub
End Module
