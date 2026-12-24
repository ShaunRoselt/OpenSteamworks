using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Microsoft.Xna.Framework.Input;
using SkiaSharp;

using var game = new Demo();
game.Run();

sealed class Demo : Game
{
    private readonly GraphicsDeviceManager graphics;
    private SpriteBatch batch;
    private Texture2D text;

    public Demo() { graphics = new GraphicsDeviceManager(this); }

    protected override void LoadContent()
    {
        var result = Lessons.Selected();
        Window.Title = "OpenSteamworks";
        Console.WriteLine(result);

        // Render the system font to a texture once. No content pipeline or font file is needed.
        batch = new SpriteBatch(GraphicsDevice);
        using var bitmap = new SKBitmap(800, 480, SKColorType.Rgba8888, SKAlphaType.Premul);
        using var canvas = new SKCanvas(bitmap);
        using var font = new SKFont(SKTypeface.Default, 20);
        using var paint = new SKPaint { Color = SKColors.White, IsAntialias = true };
        canvas.Clear(new SKColor(22, 36, 50));
        var y = 40;
        foreach (var line in result.ReplaceLineEndings("\n").Split('\n'))
        {
            canvas.DrawText(line, 24, y, SKTextAlign.Left, font, paint);
            y += 30;
        }
        text = new Texture2D(GraphicsDevice, bitmap.Width, bitmap.Height);
        text.SetData(bitmap.Bytes);
    }

    protected override void Update(GameTime time)
    {
        if (Keyboard.GetState().IsKeyDown(Keys.Escape)) Exit();
        base.Update(time);
    }

    protected override void Draw(GameTime time)
    {
        batch.Begin();
        batch.Draw(text, Vector2.Zero, Color.White);
        batch.End();
    }

    protected override void UnloadContent()
    {
        text.Dispose();
        batch.Dispose();
    }
}
