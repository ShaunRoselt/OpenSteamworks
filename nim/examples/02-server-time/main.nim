import steam_api

proc main() =
  let req = Steam.Web.Create(0, "")
  if req == nil: raise newException(IOError, "Cannot create request")
  defer: Steam.Web.Free(req)
  if Steam.Web.Utils.GetServerInfo(req) != 200:
    raise newException(IOError, $Steam.Web.Error(req))
  echo cast[cstring](Steam.Web.Data(req))

main()
