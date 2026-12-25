use v5.40;
use open qw(:std :encoding(UTF-8));
use Steam;

my $session = Steam::Session::Open();
my $count = Steam::Session::Friends::GetFriendCount(4);
say "Friends: ", $count;
if ($count > 0) {
  my $friendId = Steam::Session::Friends::GetFriendByIndex(0, 4);
  say "First friend: ", Steam::Session::Friends::GetFriendPersonaName($friendId);
}
