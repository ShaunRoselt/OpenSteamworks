import { Steam } from '../../index.ts'

using session = Steam.Session.Init()
console.log(Steam.Session.Friends.GetPersonaName())
