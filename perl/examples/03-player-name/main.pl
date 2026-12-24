use v5.40;
use open qw(:std :encoding(UTF-8));
use OpenSteamworks;

my $session = OpenSteamworks::session();
say "Player: ", OpenSteamworks::ISteamFriends_GetPersonaName();
