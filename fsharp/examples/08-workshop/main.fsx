#r "../../../csharp/bin/Release/net10.0/OpenSteamworks.dll"
#r "../../bin/Release/net10.0/OpenSteamworks.FSharp.dll"

open OpenSteamworks
open OpenSteamworks.FSharp

Steam.withSteam (fun _ ->
    let count = Native.ISteamUGC_GetNumSubscribedItems(0uy)
    printfn "Subscriptions: %O" (count)
    if count > 0u then
        let item = Native.FirstSubscribedItem()
        if item <> 0UL then
            printfn "Published file ID: %O" (item)
            printfn "State flags: %O" (Native.ISteamUGC_GetItemState(item))
)
