use v5.40;
use open qw(:std :encoding(UTF-8));
use Steam;

my $session = Steam::Session::Open();
my $count = Steam::Session::Workshop::GetNumSubscribedItems(0);
say "Subscriptions: ", $count;
if ($count > 0) {
  my $item = Steam::Session::Workshop::FirstSubscribedItem();
  if ($item != 0) {
    say "Published file ID: ", $item;
    say "State flags: ", Steam::Session::Workshop::GetItemState($item);
  }
}
