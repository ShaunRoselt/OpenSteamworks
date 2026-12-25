class Main {
    static function main() {
        Steam.Session.Init();
        try {
            final count = Steam.Session.Workshop.GetNumSubscribedItems(0);
            trace("Subscriptions: " + Std.string(count));
            if (count > 0) {
                final item = Steam.Session.Workshop.FirstSubscribedItem();
                if (item != 0) {
                    trace("Published file ID: " + Std.string(item));
                    trace("State flags: " + Std.string(Steam.Session.Workshop.GetItemState(item)));
                }
            }
        } catch (error:Dynamic) {
            Steam.Session.Shutdown();
            throw error;
        }
        Steam.Session.Shutdown();
    }
}
