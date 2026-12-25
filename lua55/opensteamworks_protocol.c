#include "../protocol/native/protocol.h"
#include <lauxlib.h>
#include <lua.h>

#define TYPE "opensteamworks.protocol"

static int start(lua_State *L) {
    void **client = lua_newuserdatauv(L, sizeof(void *), 0);
    *client = osw_ProtocolOpen();
    if (!*client)
        return luaL_error(L, "Cannot start worker");
    luaL_setmetatable(L, TYPE);
    return 1;
}

static int request(lua_State *L) {
    void **client = luaL_checkudata(L, 1, TYPE);
    if (!*client)
        return luaL_error(L, "Client closed");
    lua_pushstring(L, osw_ProtocolRequest(*client, luaL_checkstring(L, 2)));
    return 1;
}

static int finish(lua_State *L) {
    void **client = luaL_checkudata(L, 1, TYPE);
    if (*client)
        osw_ProtocolClose(*client);
    *client = NULL;
    return 0;
}

#ifdef _WIN32
__declspec(dllexport)
#endif
int luaopen_steamprotocol(lua_State *L) {
    const luaL_Reg methods[] = {
        {"request", request}, {"close", finish}, {"__gc", finish}, {"__close", finish}, {NULL, NULL}};
    luaL_newmetatable(L, TYPE);
    luaL_setfuncs(L, methods, 0);
    lua_pushvalue(L, -1);
    lua_setfield(L, -2, "__index");
    lua_pop(L, 1);
    lua_newtable(L);
    lua_pushcfunction(L, start);
    lua_setfield(L, -2, "open");
    lua_pushcfunction(L, start);
    lua_setfield(L, -2, "Open");
    lua_pushcfunction(L, request);
    lua_setfield(L, -2, "Request");
    lua_pushcfunction(L, finish);
    lua_setfield(L, -2, "Close");
    return 1;
}
