use v5.40;
use open qw(:std :encoding(UTF-8));
use Steam;

my $session = Steam::Session::Open();
my $player = Steam::Session::User::GetSteamID();
my $keys = Steam::Session::Friends::GetFriendRichPresenceKeyCount($player);
say "Active keys: ", $keys;
say "Status: ", Steam::Session::Friends::GetFriendRichPresence($player, "status");
if (($ENV{OPENSTEAMWORKS_EXAMPLE_APPLY} // "") eq "1") {
  if ($keys == 0) {
    my $published = Steam::Session::Friends::SetRichPresence("status", "Exploring level 1");
    say "Published: ", $published;
    if ($published != 0) {
      Steam::Session::PumpFor(5000);
      say "Cleared: ", Steam::Session::Friends::SetRichPresence("status", "");
    }
  }
}
