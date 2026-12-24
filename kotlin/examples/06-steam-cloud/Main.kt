import org.opensteamworks.kotlin.native
import org.opensteamworks.kotlin.withSteam

fun main() = withSteam {
    println("Enabled for account: " + native.ISteamRemoteStorage_IsCloudEnabledForAccount())
    println("Enabled for game: " + native.ISteamRemoteStorage_IsCloudEnabledForApp())
    println("Files: " + native.ISteamRemoteStorage_GetFileCount())
    if (System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
        println("New save created: " + native.CloudWriteNewText("opensteamworks-lesson.txt", "level=3"))
    }
    val exists = native.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
    println("Example save exists: " + exists)
    if (exists != 0.toByte()) {
        println("Save: " + native.CloudReadText("opensteamworks-lesson.txt"))
    }
}
