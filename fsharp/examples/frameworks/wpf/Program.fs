open System
open System.Windows
open System.Windows.Controls

[<STAThread; EntryPoint>]
let main _ =
    let output = TextBlock(Text = Lessons.Selected(), Margin = Thickness(32.), TextWrapping = TextWrapping.Wrap)
    let window = Window(Title = "OpenSteamworks", Width = 540., Height = 320., Content = output)
    Application().Run(window)
