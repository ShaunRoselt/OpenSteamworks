package protocol

foreign import library "system:opensteamprotocol"
@(default_calling_convention="c", link_prefix="osw_Protocol")
foreign library {
    Open :: proc() -> rawptr ---
    Request :: proc(client: rawptr, json: cstring) -> cstring ---
    Close :: proc(client: rawptr) ---
}
