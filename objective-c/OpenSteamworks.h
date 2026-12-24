#pragma once
#include "../c/opensteamworks.h"

// All osw_* methods remain available. UTF-8 strings returned by Steam are borrowed.
__attribute__((objc_root_class))
@interface OSWClient
+ (uint32_t)version;
+ (int32_t)start;
+ (void)shutdown;
+ (const char *)personaName;
+ (uint64_t)steamID;
+ (void)pump:(void (*)(int32_t, uint64_t, uint8_t, void *, uint32_t))handler;
@end
