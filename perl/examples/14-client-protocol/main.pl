use strict;
use warnings;
use FindBin;
use lib "$FindBin::Bin/../..";
use OpenSteamworksProtocol;
use JSON::PP qw(encode_json);

my $steam = OpenSteamworksProtocol->new();
print encode_json($steam->request({method=>'catalog', service=>'PublishedFile'})), "\n";
print encode_json($steam->request({method=>'describe', operation=>'PublishedFile.Vote'})), "\n";
print encode_json($steam->request({method=>'catalog', service=>'GameServerClient'})), "\n";
if (($ENV{OPENSTEAMWORKS_PROTOCOL_LIVE}//'') eq '1') {
    print encode_json($steam->request({method=>'connect',mode=>'anonymous'})), "\n";
    print encode_json($steam->request({method=>'app',appId=>480})), "\n";
}
