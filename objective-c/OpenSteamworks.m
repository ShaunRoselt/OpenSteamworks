#import "OpenSteamworks.h"
@implementation OSWClient
+ (uint32_t)version { return osw_Version(); }
+ (int32_t)start { return osw_Init(); }
+ (void)shutdown { osw_Shutdown(); }
+ (const char *)personaName { return osw_ISteamFriends_GetPersonaName(); }
+ (uint64_t)steamID { return osw_ISteamUser_GetSteamID(); }
+ (void)pump:(void (*)(int32_t, uint64_t, uint8_t, void *, uint32_t))handler {
    if (!handler) return;
    osw_RunFrame();
    int32_t id;
    while ((id = osw_Poll()) != 0) {
        handler(id, osw_EventCall(), osw_EventFailed(), osw_EventData(), osw_EventSize());
    }
}
@end
