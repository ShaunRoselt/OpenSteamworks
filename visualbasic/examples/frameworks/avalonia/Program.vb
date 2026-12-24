Imports Avalonia
Imports Avalonia.Controls
Imports Avalonia.Controls.ApplicationLifetimes
Imports Avalonia.Media
Imports Avalonia.Themes.Fluent

Public Class Demo
    Inherits Application

    Public Overrides Sub Initialize()
        Styles.Add(New FluentTheme())
    End Sub

    Public Overrides Sub OnFrameworkInitializationCompleted()
        Dim desktop = TryCast(ApplicationLifetime, IClassicDesktopStyleApplicationLifetime)
        If desktop IsNot Nothing Then
            desktop.MainWindow = New Window With {
                .Title = "OpenSteamworks", .Width = 540, .Height = 320,
                .Content = New TextBlock With {
                    .Text = Lessons.Selected(), .TextWrapping = TextWrapping.Wrap, .Margin = New Thickness(32)
                }
            }
        End If
        MyBase.OnFrameworkInitializationCompleted()
    End Sub

    <STAThread>
    Public Shared Function Main(args As String()) As Integer
        Return AppBuilder.Configure(Of Demo)().UsePlatformDetect().StartWithClassicDesktopLifetime(args)
    End Function
End Class
