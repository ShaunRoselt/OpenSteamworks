open System
open System.Windows.Forms

[<STAThread; EntryPoint>]
let main _ =
    Application.EnableVisualStyles()
    use window = new Form(Text = "OpenSteamworks", Width = 540, Height = 320)
    window.Controls.Add(new Label(Dock = DockStyle.Fill, Text = Lessons.Selected(), UseMnemonic = false, Padding = Padding(32)))
    Application.Run(window)
    0
