import { Steam } from '../../index.cjs'

using session = Steam.Session.Init({ interval: 0 })
const count = Steam.Session.Workshop.GetNumSubscribedItems(0)
console.log("Subscriptions:", count)
if (count > 0) {
  const item = Steam.Session.Workshop.FirstSubscribedItem()
  if (item !== 0n) {
    console.log("Published file ID:", item)
    console.log("State flags:", Steam.Session.Workshop.GetItemState(item))
  }
}
