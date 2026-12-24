use v5.40;
use open qw(:std :encoding(UTF-8));
use OpenSteamworks;

my $session = OpenSteamworks::session();
my $count = OpenSteamworks::ISteamFriends_GetFriendCount(4);
say "Friends: ", $count;
if ($count > 0) {
  my $friendId = OpenSteamworks::ISteamFriends_GetFriendByIndex(0, 4);
  say "First friend: ", OpenSteamworks::ISteamFriends_GetFriendPersonaName($friendId);
}
