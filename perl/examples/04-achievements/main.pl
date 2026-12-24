use v5.40;
use open qw(:std :encoding(UTF-8));
use OpenSteamworks;

my $session = OpenSteamworks::session();
say "Achievements: ", OpenSteamworks::ISteamUserStats_GetNumAchievements();
my $state = OpenSteamworks::AchievementState("ACH_WIN_ONE_GAME");
say "State of ACH_WIN_ONE_GAME: ", $state;
if (($ENV{OPENSTEAMWORKS_EXAMPLE_APPLY} // "") eq "1") {
  if ($state == 0) {
    my $unlocked = OpenSteamworks::ISteamUserStats_SetAchievement("ACH_WIN_ONE_GAME");
    say "Unlock accepted: ", $unlocked;
    if ($unlocked != 0) {
      my $submitted = OpenSteamworks::ISteamUserStats_StoreStats();
      say "Store requested: ", $submitted;
      if ($submitted != 0) {
        say "Store confirmed: ", OpenSteamworks::WaitForStatsStored(10000);
      }
    }
  }
}
