class Protocol {
    static def withClient(Closure action) {
        new org.opensteamworks.protocol.SteamProtocol().withCloseable(action)
    }
}
