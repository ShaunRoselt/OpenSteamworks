using System;
using Avalonia;
using Avalonia.Controls;
using Avalonia.Controls.ApplicationLifetimes;
using Avalonia.Media;
using Avalonia.Themes.Fluent;

public sealed class Demo : Application
{
    [STAThread]
    public static void Main(string[] args) =>
        AppBuilder.Configure<Demo>().UsePlatformDetect().StartWithClassicDesktopLifetime(args);

    public override void Initialize() => Styles.Add(new FluentTheme());

    public override void OnFrameworkInitializationCompleted()
    {
        if (ApplicationLifetime is IClassicDesktopStyleApplicationLifetime desktop)
            desktop.MainWindow = new Window {
                Title = "OpenSteamworks", Width = 540, Height = 320,
                Content = new TextBlock {
                    Text = Lessons.Selected(), TextWrapping = TextWrapping.Wrap, Margin = new Thickness(32)
                }
            };
        base.OnFrameworkInitializationCompleted();
    }
}
