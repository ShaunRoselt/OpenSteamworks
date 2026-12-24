class Main {
    static function main() {
        final steam = OpenSteamworks.init();
        try {
            final count = steam.raw.ISteamUGC_GetNumSubscribedItems(0);
            trace("Subscriptions: " + count);
            if (count > 0) {
                final item = steam.raw.FirstSubscribedItem();
                if (item != 0) {
                    trace("Published file ID: " + item);
                    trace("State flags: " + steam.raw.ISteamUGC_GetItemState(item));
                }
            }
        } catch (error:Dynamic) {
            steam.close();
            throw error;
        }
        steam.close();
    }
}
