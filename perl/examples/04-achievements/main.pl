use v5.40;
use open qw(:std :encoding(UTF-8));
use Steam;

my $session = Steam::Session::Open();
say "Achievements: ", Steam::Session::Achievements::GetCount();
my $state = Steam::Session::Achievements::GetState("ACH_WIN_ONE_GAME");
say "State of ACH_WIN_ONE_GAME: ", $state;
if (($ENV{OPENSTEAMWORKS_EXAMPLE_APPLY} // "") eq "1") {
  if ($state == 0) {
    my $unlocked = Steam::Session::Achievements::Unlock("ACH_WIN_ONE_GAME");
    say "Unlock accepted: ", $unlocked;
    if ($unlocked != 0) {
      my $submitted = Steam::Session::Stats::StoreStats();
      say "Store requested: ", $submitted;
      if ($submitted != 0) {
        say "Store confirmed: ", Steam::Session::Stats::WaitForStored(10000);
      }
    }
  }
}
