Imports OpenSteamworks
Imports OpenSteamworks.VisualBasic

Module Program
    Sub Main()
        Using session As New Session()
            Dim count = Native.ISteamUGC_GetNumSubscribedItems(0)
            Console.WriteLine("Subscriptions: " & count)
            If count > 0 Then
                Dim item = Native.FirstSubscribedItem()
                If item <> 0 Then
                    Console.WriteLine("Published file ID: " & item)
                    Console.WriteLine("State flags: " & Native.ISteamUGC_GetItemState(item))
                End If
            End If
        End Using
    End Sub
End Module
