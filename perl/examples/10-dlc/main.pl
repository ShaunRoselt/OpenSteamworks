use v5.40;
use open qw(:std :encoding(UTF-8));
use OpenSteamworks;

my $session = OpenSteamworks::session();
my $count = OpenSteamworks::ISteamApps_GetDLCCount();
say "DLC entries: ", $count;
if ($count > 0) {
  my $appId = OpenSteamworks::DlcAppIdAt(0);
  if ($appId != 0) {
    say "First DLC App ID: ", $appId;
    say "Installed: ", OpenSteamworks::ISteamApps_BIsDlcInstalled($appId);
  }
}
