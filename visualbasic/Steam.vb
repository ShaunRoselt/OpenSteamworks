Imports System.Runtime.InteropServices
Imports OpenSteamworks

Public Module Steam
    Public Sub WithSteam(action As Action(Of Session))
        Using client As New Session()
            action(client)
        End Using
    End Sub

    Public Function PersonaName() As String
        Return Marshal.PtrToStringUTF8(Native.ISteamFriends_GetPersonaName())
    End Function

    Public Function Request(route As String, Optional fields As IDictionary(Of String, String) = Nothing,
                            Optional key As String = "", Optional partner As Boolean = False) As String
        Return Web.Request(route, fields, key, partner)
    End Function
End Module
