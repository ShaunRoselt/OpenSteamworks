Imports System.Windows
Imports System.Windows.Controls

Module Program
    <STAThread>
    Sub Main()
        Dim result As New TextBlock With {.Text = Lessons.Selected(), .Margin = New Thickness(32), .TextWrapping = TextWrapping.Wrap}
        Dim view As New Window With {.Title = "OpenSteamworks", .Content = result, .Width = 540, .Height = 320}
        Dim app As New Application()
        app.Run(view)
    End Sub
End Module
