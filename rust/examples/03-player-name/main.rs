fn main() -> Result<(), String> {
    let session = opensteamworks::Session::new()?;
    println!("{}", session.persona_name()?);
    Ok(())
}
