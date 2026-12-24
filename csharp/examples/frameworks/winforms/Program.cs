using System;
using System.Windows.Forms;

static class Program
{
    [STAThread]
    public static void Main()
    {
        ApplicationConfiguration.Initialize();
        using var form = new Form { Text = "OpenSteamworks", Width = 540, Height = 320 };
        form.Controls.Add(new Label { Dock = DockStyle.Fill, Text = Lessons.Selected(),
            UseMnemonic = false, Padding = new Padding(32) });
        Application.Run(form);
    }
}
