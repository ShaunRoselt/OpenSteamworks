Imports OpenSteamworks

Module Program
    Sub Main()
        Using session = Steam.Session.Init()
            Dim count = Steam.Session.Workshop.GetNumSubscribedItems(0)
            Console.WriteLine("Subscriptions: " & count)
            If count > 0 Then
                Dim item = Steam.Session.Workshop.FirstSubscribedItem()
                If item <> 0 Then
                    Console.WriteLine("Published file ID: " & item)
                    Console.WriteLine("State flags: " & Steam.Session.Workshop.GetItemState(item))
                End If
            End If
        End Using
    End Sub
End Module
