package protocol

foreign import library "system:opensteamprotocol"
@(default_calling_convention="c", link_prefix="osw_Protocol")
foreign library {
    Open :: proc() -> rawptr ---
    Request :: proc(client: rawptr, json: cstring) -> cstring ---
    Close :: proc(client: rawptr) ---
}

Protocol := struct {
    Open: type_of(Open),
    Request: type_of(Request),
    Close: type_of(Close),
}{Open, Request, Close}
