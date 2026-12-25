use v5.40;
use open qw(:std :encoding(UTF-8));
use Steam;

my $session = Steam::Session::Open();
say "Battery: ", Steam::Session::Utils::GetCurrentBatteryPower();
say "Big Picture: ", Steam::Session::Utils::IsSteamInBigPictureMode();
