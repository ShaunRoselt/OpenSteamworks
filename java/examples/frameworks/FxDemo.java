import javafx.application.Application;
import javafx.scene.Scene;
import javafx.scene.control.TextArea;
import javafx.stage.Stage;

public class FxDemo extends Application {
    private String result;
    @Override public void init() { result = Lessons.selected(); }

    @Override public void start(Stage stage) {
        var output = new TextArea(result);
        output.setEditable(false);
        output.setWrapText(true);
        stage.setTitle("OpenSteamworks");
        stage.setScene(new Scene(output, 540, 320));
        stage.show();
    }

    public static void main(String[] args) { launch(args); }
}
