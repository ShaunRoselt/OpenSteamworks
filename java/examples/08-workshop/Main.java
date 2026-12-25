import org.opensteamworks.Steam;

void main() {
    try (var session = Steam.Session.Init()) {
        var count = Steam.Session.Workshop.GetNumSubscribedItems((byte) 0);
        IO.println("Subscriptions: " + count);
        if (count > 0) {
            var item = Steam.Session.Workshop.FirstSubscribedItem();
            if (item != 0) {
                IO.println("Published file ID: " + item);
                IO.println("State flags: " + Steam.Session.Workshop.GetItemState(item));
            }
        }
    }
}
