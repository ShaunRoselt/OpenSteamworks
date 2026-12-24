import org.opensteamworks.*;

void main() {
    try (var session = new Client()) {
        var count = Steam.API.ISteamUGC_GetNumSubscribedItems((byte) 0);
        IO.println("Subscriptions: " + count);
        if (count > 0) {
            var item = Steam.API.FirstSubscribedItem();
            if (item != 0) {
                IO.println("Published file ID: " + item);
                IO.println("State flags: " + Steam.API.ISteamUGC_GetItemState(item));
            }
        }
    }
}
