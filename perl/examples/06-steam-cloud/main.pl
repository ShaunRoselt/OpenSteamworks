use v5.40;
use open qw(:std :encoding(UTF-8));
use OpenSteamworks;

my $session = OpenSteamworks::session();
say "Enabled for account: ", OpenSteamworks::ISteamRemoteStorage_IsCloudEnabledForAccount();
say "Enabled for game: ", OpenSteamworks::ISteamRemoteStorage_IsCloudEnabledForApp();
say "Files: ", OpenSteamworks::ISteamRemoteStorage_GetFileCount();
if (($ENV{OPENSTEAMWORKS_EXAMPLE_APPLY} // "") eq "1") {
  say "New save created: ", OpenSteamworks::CloudWriteNewText("opensteamworks-lesson.txt", "level=3");
}
my $exists = OpenSteamworks::ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt");
say "Example save exists: ", $exists;
if ($exists != 0) {
  say "Save: ", OpenSteamworks::CloudReadText("opensteamworks-lesson.txt");
}
