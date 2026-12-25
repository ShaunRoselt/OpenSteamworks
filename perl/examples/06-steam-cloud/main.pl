use v5.40;
use open qw(:std :encoding(UTF-8));
use Steam;

my $session = Steam::Session::Open();
say "Enabled for account: ", Steam::Session::Cloud::IsCloudEnabledForAccount();
say "Enabled for game: ", Steam::Session::Cloud::IsCloudEnabledForApp();
say "Files: ", Steam::Session::Cloud::GetFileCount();
if (($ENV{OPENSTEAMWORKS_EXAMPLE_APPLY} // "") eq "1") {
  say "New save created: ", Steam::Session::Cloud::WriteNewText("opensteamworks-lesson.txt", "level=3");
}
my $exists = Steam::Session::Cloud::FileExists("opensteamworks-lesson.txt");
say "Example save exists: ", $exists;
if ($exists != 0) {
  say "Save: ", Steam::Session::Cloud::ReadText("opensteamworks-lesson.txt");
}
