import org.opensteamworks.Steam;

void main() {
    try (var session = Steam.Session.Init()) {
        IO.println("Battery: " + Byte.toUnsignedInt(Steam.Session.Utils.GetCurrentBatteryPower()));
        IO.println("Big Picture: " + Steam.Session.Utils.IsSteamInBigPictureMode());
    }
}
