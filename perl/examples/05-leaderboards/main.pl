use v5.40;
use open qw(:std :encoding(UTF-8));
use Steam;

my $session = Steam::Session::Open();
my $lookup = Steam::Session::Leaderboards::Find("Quickest Win");
my $board = Steam::Session::Leaderboards::WaitForHandle($lookup, 10000);
if ($board == 0) {
  say "Lookup failed: ", Steam::Session::Error();
}
if ($board != 0) {
  say "Entries: ", Steam::Session::Leaderboards::GetEntryCount($board);
  if (($ENV{OPENSTEAMWORKS_EXAMPLE_APPLY} // "") eq "1") {
    my $upload = Steam::Session::Leaderboards::UploadBestScore($board, 1200);
    say "Global rank: ", Steam::Session::Leaderboards::WaitForRank($upload, 10000);
  }
}
