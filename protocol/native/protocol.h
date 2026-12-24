#pragma once

#if defined(_WIN32) && defined(OSW_PROTOCOL_BUILD)
#define OSW_PROTOCOL __declspec(dllexport)
#else
#define OSW_PROTOCOL
#endif
#ifdef __cplusplus
extern "C" {
#endif

// One child process per handle. Calls on the same handle must be serialized.
// OPENSTEAMWORKS_NODE and OPENSTEAMWORKS_PROTOCOL_WORKER override the defaults.
OSW_PROTOCOL void *osw_ProtocolOpen(void);
// Send one compact UTF-8 JSON object. The reply belongs to the handle and is
// valid until its next request or close. Copy it before handing it to another thread.
OSW_PROTOCOL const char *osw_ProtocolRequest(void *handle, const char *json);
OSW_PROTOCOL void osw_ProtocolClose(void *handle);

#ifdef __cplusplus
}
#endif
