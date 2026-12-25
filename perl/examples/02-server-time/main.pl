use v5.40;
use open qw(:std :encoding(UTF-8));
use Steam;
my $request = Steam::Web::Create(0, "") or die "Request failed";
my $status = Steam::Web::Utils::GetServerInfo($request);
my $reply = $status == 200 ? Steam::Web::Data($request) : Steam::Web::Error($request);
Steam::Web::Free($request);
die "HTTP $status $reply" if $status != 200;
say $reply;
