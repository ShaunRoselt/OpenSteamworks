import com.badlogic.gdx.ApplicationAdapter;
import com.badlogic.gdx.Gdx;
import com.badlogic.gdx.backends.lwjgl3.Lwjgl3Application;
import com.badlogic.gdx.backends.lwjgl3.Lwjgl3ApplicationConfiguration;
import com.badlogic.gdx.graphics.g2d.BitmapFont;
import com.badlogic.gdx.graphics.g2d.SpriteBatch;
import com.badlogic.gdx.utils.Align;
import com.badlogic.gdx.utils.ScreenUtils;

public class GdxDemo extends ApplicationAdapter {
    private SpriteBatch batch;
    private BitmapFont font;
    private String result;
    @Override public void create() {
        result = Lessons.selected();
        batch = new SpriteBatch();
        font = new BitmapFont();
    }
    @Override public void render() {
        ScreenUtils.clear(.07f, .1f, .15f, 1);
        batch.begin();
        font.draw(batch, result, 24, Gdx.graphics.getHeight() - 24,
                  Gdx.graphics.getWidth() - 48, Align.left, true);
        batch.end();
    }
    @Override public void dispose() { batch.dispose(); font.dispose(); }

    public static void main(String[] args) {
        var config = new Lwjgl3ApplicationConfiguration();
        config.setTitle("OpenSteamworks");
        config.setWindowedMode(640, 360);
        new Lwjgl3Application(new GdxDemo(), config);
    }
}
