import { init } from '../../index.cjs'

using session = init({ interval: 0 })
const count = session.raw.ISteamUGC_GetNumSubscribedItems(0)
console.log("Subscriptions:", count)
if (count > 0) {
  const item = session.raw.FirstSubscribedItem()
  if (item !== 0n) {
    console.log("Published file ID:", item)
    console.log("State flags:", session.raw.ISteamUGC_GetItemState(item))
  }
}
