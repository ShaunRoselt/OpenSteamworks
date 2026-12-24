open System
open Avalonia
open Avalonia.Controls
open Avalonia.Controls.ApplicationLifetimes
open Avalonia.Media
open Avalonia.Themes.Fluent

type Demo() =
    inherit Application()
    override this.Initialize() = this.Styles.Add(FluentTheme())
    override this.OnFrameworkInitializationCompleted() =
        match this.ApplicationLifetime with
        | :? IClassicDesktopStyleApplicationLifetime as desktop ->
            let output = TextBlock(Text = Lessons.Selected(), TextWrapping = TextWrapping.Wrap, Margin = Thickness(32.0))
            desktop.MainWindow <- Window(Title = "OpenSteamworks", Width = 540.0, Height = 320.0, Content = output)
        | _ -> ()
        base.OnFrameworkInitializationCompleted()

[<EntryPoint; STAThread>]
let main args =
    AppBuilder.Configure<Demo>().UsePlatformDetect().StartWithClassicDesktopLifetime(args)
