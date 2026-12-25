use opensteamworks::Steam;

fn main() -> Result<(), String> {
    let _session = Steam.Session.Init()?;
    let lookup = Steam.Session.Leaderboards.Find("Quickest Win");
    let board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000);
    if board == 0 {
        println!("Lookup failed: {}", Steam.Session.Error());
    }
    if board != 0 {
        println!("Entries: {}", Steam.Session.Leaderboards.GetEntryCount(board));
        if std::env::var("OPENSTEAMWORKS_EXAMPLE_APPLY").as_deref() == Ok("1") {
            let upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200);
            println!("Global rank: {}", Steam.Session.Leaderboards.WaitForRank(upload, 10000));
        }
    }
    Ok(())
}
