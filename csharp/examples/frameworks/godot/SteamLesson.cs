using Godot;

public partial class SteamLesson : Label
{
    public override void _Ready()
    {
        AutowrapMode = TextServer.AutowrapMode.WordSmart;
        Text = Lessons.Selected();
    }
}
