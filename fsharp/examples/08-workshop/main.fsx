#r "../../../csharp/bin/Release/net10.0/OpenSteamworks.dll"
#r "../../bin/Release/net10.0/OpenSteamworks.FSharp.dll"

open OpenSteamworks

let run () =
    use session = Steam.Session.Init()
    let count = Steam.Session.Workshop.GetNumSubscribedItems(0uy)
    printfn "Subscriptions: %O" (count)
    if count > 0u then
        let item = Steam.Session.Workshop.FirstSubscribedItem()
        if item <> 0UL then
            printfn "Published file ID: %O" (item)
            printfn "State flags: %O" (Steam.Session.Workshop.GetItemState(item))
run ()
