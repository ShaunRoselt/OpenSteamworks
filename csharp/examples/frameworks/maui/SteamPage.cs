using Microsoft.Maui.Controls;
using Microsoft.Maui;

public sealed class SteamPage : ContentPage
{
    public SteamPage()
    {
        Title = "OpenSteamworks";
        Padding = new Thickness(24);
        Content = new Label { Text = Lessons.Selected(), FontSize = 20 };
    }
}
