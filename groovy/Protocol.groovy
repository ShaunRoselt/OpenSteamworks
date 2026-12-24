class Protocol {
    static def withClient(Closure action) {
        new org.opensteamworks.SteamProtocol().withCloseable(action)
    }
}
