use v5.40;
use open qw(:std :encoding(UTF-8));
use OpenSteamworks;

my $session = OpenSteamworks::session();
say "Game language: ", OpenSteamworks::ISteamApps_GetCurrentGameLanguage();
say "Steam language: ", OpenSteamworks::ISteamUtils_GetSteamUILanguage();
