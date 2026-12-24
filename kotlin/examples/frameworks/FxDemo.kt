import javafx.application.Application
import javafx.scene.Scene
import javafx.scene.control.TextArea
import javafx.stage.Stage

class KotlinFxDemo : Application() {
    private lateinit var result: String
    override fun init() { result = Lessons.selected() }

    override fun start(stage: Stage) {
        val output = TextArea(result).apply { isEditable = false; isWrapText = true }
        stage.title = "OpenSteamworks"
        stage.scene = Scene(output, 540.0, 320.0)
        stage.show()
    }
}

fun main() = Application.launch(KotlinFxDemo::class.java)
