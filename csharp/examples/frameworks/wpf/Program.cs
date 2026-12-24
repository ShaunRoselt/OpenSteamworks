using System;
using System.Windows;
using System.Windows.Controls;

static class Program
{
    [STAThread]
    public static void Main()
    {
        var app = new Application();
        app.Run(new Window {
            Title = "OpenSteamworks", Width = 540, Height = 320,
            Content = new TextBlock { Text = Lessons.Selected(), Margin = new Thickness(32),
                TextWrapping = TextWrapping.Wrap }
        });
    }
}
