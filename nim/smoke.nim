import oswNative, oswWeb
import std/os

doAssert Version() == 165
doAssert oswNative.SizeOf("SteamNetworkingIdentity") == 136
doAssert Constant("k_UGCQueryHandleInvalid") == high(uint64)
let r = WebCreate(0, "")
doAssert r != nil
try:
  if "--web" in commandLineParams():
    doAssert WebSend(r, ISteamWebAPIUtil_GetServerInfo_v1) == 200
    doAssert WebSize(r) > 0
finally:
  WebFree(r)
echo "Nim OK"
