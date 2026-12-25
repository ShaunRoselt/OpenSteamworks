import { Steam } from '../../index.cjs'

using session = Steam.Session.Init()
console.log(Steam.Session.Friends.GetPersonaName())
