import org.opensteamworks.*;

void main() {
    try (var session = new Client()) {
        IO.println("Battery: " + Byte.toUnsignedInt(Steam.API.ISteamUtils_GetCurrentBatteryPower()));
        IO.println("Big Picture: " + Steam.API.ISteamUtils_IsSteamInBigPictureMode());
    }
}
