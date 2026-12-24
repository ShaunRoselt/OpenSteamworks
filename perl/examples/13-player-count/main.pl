use v5.40;
use open qw(:std :encoding(UTF-8));
use OpenSteamworks;

my $session = OpenSteamworks::session();
my $requestId = OpenSteamworks::ISteamUserStats_GetNumberOfCurrentPlayers();
say "Current players: ", OpenSteamworks::WaitForPlayerCount($requestId, 10000);
