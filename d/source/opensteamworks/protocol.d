module opensteamworks.protocol;

import std.string : fromStringz, toStringz;

extern(C) {
    void* osw_ProtocolOpen();
    const(char)* osw_ProtocolRequest(void* client, const(char)* json);
    void osw_ProtocolClose(void* client);
}

string request(void* client, string json) {
    return fromStringz(osw_ProtocolRequest(client, json.toStringz)).idup;
}

struct Steam {
    struct Protocol {
        alias Open = osw_ProtocolOpen;
        alias Request = opensteamworks.protocol.request;
        alias Close = osw_ProtocolClose;
    }
}
