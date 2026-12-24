Imports System.Windows.Forms

Module Program
    <STAThread>
    Sub Main()
        Application.EnableVisualStyles()
        Using view As New Form With {.Text = "OpenSteamworks", .Width = 540, .Height = 320}
            view.Controls.Add(New Label With {.Text = Lessons.Selected(), .Dock = DockStyle.Fill, .UseMnemonic = False, .Padding = New Padding(32)})
            Application.Run(view)
        End Using
    End Sub
End Module
