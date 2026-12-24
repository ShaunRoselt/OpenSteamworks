use v5.40;
use open qw(:std :encoding(UTF-8));
use OpenSteamworks;

my $session = OpenSteamworks::session();
my $lookup = OpenSteamworks::ISteamUserStats_FindLeaderboard("Quickest Win");
my $board = OpenSteamworks::WaitForLeaderboard($lookup, 10000);
if ($board == 0) {
  say "Lookup failed: ", OpenSteamworks::Error();
}
if ($board != 0) {
  say "Entries: ", OpenSteamworks::ISteamUserStats_GetLeaderboardEntryCount($board);
  if (($ENV{OPENSTEAMWORKS_EXAMPLE_APPLY} // "") eq "1") {
    my $upload = OpenSteamworks::UploadBestScore($board, 1200);
    say "Global rank: ", OpenSteamworks::WaitForLeaderboardRank($upload, 10000);
  }
}
