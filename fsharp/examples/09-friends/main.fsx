#r "../../../csharp/bin/Release/net10.0/OpenSteamworks.dll"
#r "../../bin/Release/net10.0/OpenSteamworks.FSharp.dll"

open OpenSteamworks

let run () =
    use session = Steam.Session.Init()
    let count = Steam.Session.Friends.GetFriendCount(4)
    printfn "Friends: %O" (count)
    if count > 0 then
        let friendId = Steam.Session.Friends.GetFriendByIndex(0, 4)
        printfn "First friend: %O" (Steam.Session.Friends.GetFriendPersonaName(friendId))
run ()
