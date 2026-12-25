use opensteamworks::Steam;

fn main() -> Result<(), String> {
    let _session = Steam.Session.Init()?;
    println!("Enabled for account: {}", Steam.Session.Cloud.IsCloudEnabledForAccount());
    println!("Enabled for game: {}", Steam.Session.Cloud.IsCloudEnabledForApp());
    println!("Files: {}", Steam.Session.Cloud.GetFileCount());
    if std::env::var("OPENSTEAMWORKS_EXAMPLE_APPLY").as_deref() == Ok("1") {
        println!("New save created: {}", Steam.Session.Cloud.WriteNewText("opensteamworks-lesson.txt", "level=3"));
    }
    let exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt");
    println!("Example save exists: {}", exists);
    if exists != 0 {
        println!("Save: {}", Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt"));
    }
    Ok(())
}
