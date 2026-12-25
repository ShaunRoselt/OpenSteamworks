Imports OpenSteamworks

Module Program
    Sub Main()
        Using client = Steam.Protocol.Open()
            Console.WriteLine(Steam.Protocol.Request(client, "{""method"":""Steam.Protocol.Catalog"",""service"":""PublishedFile""}"))
            Console.WriteLine(Steam.Protocol.Request(client, "{""method"":""Steam.Protocol.Describe"",""operation"":""PublishedFile.Vote""}"))
            Console.WriteLine(Steam.Protocol.Request(client, "{""method"":""Steam.Protocol.Catalog"",""service"":""GameServerClient""}"))
            If Environment.GetEnvironmentVariable("OPENSTEAMWORKS_PROTOCOL_LIVE") = "1" Then
                Console.WriteLine(Steam.Protocol.Request(client, "{""method"":""Steam.Protocol.Connect"",""mode"":""anonymous""}"))
                Console.WriteLine(Steam.Protocol.Request(client, "{""method"":""Steam.Protocol.App"",""appId"":480}"))
            End If
        End Using
    End Sub
End Module
