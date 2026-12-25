use v5.40;
use open qw(:std :encoding(UTF-8));
use Steam;

my $session = Steam::Session::Open();
say "Game language: ", Steam::Session::Apps::GetCurrentGameLanguage();
say "Steam language: ", Steam::Session::Utils::GetSteamUILanguage();
