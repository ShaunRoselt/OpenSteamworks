using Microsoft.UI.Xaml;
using Microsoft.UI.Xaml.Controls;

public sealed class SteamWindow : Window
{
    public SteamWindow()
    {
        Title = "OpenSteamworks";
        Content = new TextBlock {
            Text = Lessons.Selected(), TextWrapping = TextWrapping.Wrap,
            Margin = new Thickness(24), FontSize = 20
        };
    }
}
