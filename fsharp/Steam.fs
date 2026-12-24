namespace OpenSteamworks.FSharp

open System
open System.Runtime.InteropServices
open OpenSteamworks

module Steam =
    type Event = { Id: int; Call: uint64; Failed: bool; Data: byte[] }
    let withSteam action =
        use session = new Session()
        action session
    let pump (session: Session) handler =
        session.Pump(fun id call failed data ->
            handler { Id = id; Call = call; Failed = failed; Data = data })
    let personaName () = Native.ISteamFriends_GetPersonaName() |> Marshal.PtrToStringUTF8
    let request route fields key partner =
        Web.Request(route, dict fields, key, partner)
