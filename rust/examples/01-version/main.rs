fn main() {
    // Version takes no pointers and needs no Steam session.
    println!("{}", unsafe { opensteamworks::Version() });
}
