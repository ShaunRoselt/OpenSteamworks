use v5.40;
use open qw(:std :encoding(UTF-8));
use OpenSteamworks;
my $request = OpenSteamworks::WebCreate(0, "") or die "Request failed";
my $status = OpenSteamworks::WebSend($request, OpenSteamworks::ISteamWebAPIUtil_GetServerInfo_v1);
my $reply = $status == 200 ? OpenSteamworks::WebData($request) : OpenSteamworks::WebError($request);
OpenSteamworks::WebFree($request);
die "HTTP $status $reply" if $status != 200;
say $reply;
