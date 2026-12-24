use v5.40;
use open qw(:std :encoding(UTF-8));
use OpenSteamworks;

my $session = OpenSteamworks::session();
my $count = OpenSteamworks::ISteamUGC_GetNumSubscribedItems(0);
say "Subscriptions: ", $count;
if ($count > 0) {
  my $item = OpenSteamworks::FirstSubscribedItem();
  if ($item != 0) {
    say "Published file ID: ", $item;
    say "State flags: ", OpenSteamworks::ISteamUGC_GetItemState($item);
  }
}
