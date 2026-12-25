use v5.40;
use open qw(:std :encoding(UTF-8));
use Steam;

my $session = Steam::Session::Open();
my $count = Steam::Session::Apps::GetDLCCount();
say "DLC entries: ", $count;
if ($count > 0) {
  my $appId = Steam::Session::Apps::GetDLCAppID(0);
  if ($appId != 0) {
    say "First DLC App ID: ", $appId;
    say "Installed: ", Steam::Session::Apps::IsDLCInstalled($appId);
  }
}
