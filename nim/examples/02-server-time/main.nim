import oswWeb

proc main() =
  let req = WebCreate(0, "")
  if req == nil: raise newException(IOError, "Cannot create request")
  defer: WebFree(req)
  if WebSend(req, ISteamWebAPIUtil_GetServerInfo_v1) != 200:
    raise newException(IOError, $WebError(req))
  echo cast[cstring](WebData(req))

main()
