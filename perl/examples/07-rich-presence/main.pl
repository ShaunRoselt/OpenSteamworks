use v5.40;
use open qw(:std :encoding(UTF-8));
use OpenSteamworks;

my $session = OpenSteamworks::session();
my $player = OpenSteamworks::ISteamUser_GetSteamID();
my $keys = OpenSteamworks::ISteamFriends_GetFriendRichPresenceKeyCount($player);
say "Active keys: ", $keys;
say "Status: ", OpenSteamworks::ISteamFriends_GetFriendRichPresence($player, "status");
if (($ENV{OPENSTEAMWORKS_EXAMPLE_APPLY} // "") eq "1") {
  if ($keys == 0) {
    my $published = OpenSteamworks::ISteamFriends_SetRichPresence("status", "Exploring level 1");
    say "Published: ", $published;
    if ($published != 0) {
      OpenSteamworks::PumpFor(5000);
      say "Cleared: ", OpenSteamworks::ISteamFriends_SetRichPresence("status", "");
    }
  }
}
