fn main() {
    println!("cargo:rerun-if-env-changed=OPENSTEAMWORKS_LIB_DIR");
    if let Some(path) = std::env::var_os("OPENSTEAMWORKS_LIB_DIR") {
        println!("cargo:rustc-link-search=native={}", path.to_string_lossy());
    }
}
