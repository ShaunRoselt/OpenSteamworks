#r "../../../csharp/bin/Release/net10.0/OpenSteamworks.dll"
#r "../../bin/Release/net10.0/OpenSteamworks.FSharp.dll"

open OpenSteamworks
open OpenSteamworks.FSharp

Steam.withSteam (fun _ ->
    let count = Native.ISteamFriends_GetFriendCount(4)
    printfn "Friends: %O" (count)
    if count > 0 then
        let friendId = Native.ISteamFriends_GetFriendByIndex(0, 4)
        printfn "First friend: %O" (System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.ISteamFriends_GetFriendPersonaName(friendId)))
)
