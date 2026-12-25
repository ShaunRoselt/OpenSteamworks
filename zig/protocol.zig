pub const Client = opaque {
    extern "c" fn osw_ProtocolOpen() ?*Client;
    extern "c" fn osw_ProtocolRequest(client: *Client, json: [*:0]const u8) [*:0]const u8;
    extern "c" fn osw_ProtocolClose(client: *Client) void;

    pub const open = osw_ProtocolOpen;
    pub const request = osw_ProtocolRequest;
    pub const close = osw_ProtocolClose;
};

pub const Protocol = struct {
    pub const Open = Client.open;
    pub const Request = Client.request;
    pub const Close = Client.close;
};
