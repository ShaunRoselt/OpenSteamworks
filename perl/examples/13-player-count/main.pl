use v5.40;
use open qw(:std :encoding(UTF-8));
use Steam;

my $session = Steam::Session::Open();
my $requestId = Steam::Session::Stats::GetCurrentPlayers();
say "Current players: ", Steam::Session::Stats::WaitForPlayerCount($requestId, 10000);
