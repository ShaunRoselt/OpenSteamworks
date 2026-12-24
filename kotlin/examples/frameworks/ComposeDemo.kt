import androidx.compose.material3.MaterialTheme
import androidx.compose.material3.Text
import androidx.compose.ui.window.Window
import androidx.compose.ui.window.application

fun main() {
    val result = Lessons.selected()
    application {
        Window(onCloseRequest = ::exitApplication, title = "OpenSteamworks") {
            MaterialTheme { Text(result) }
        }
    }
}
