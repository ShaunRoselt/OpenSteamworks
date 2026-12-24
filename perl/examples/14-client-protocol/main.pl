use strict;
use warnings;
use FindBin;
use lib "$FindBin::Bin/../../protocol";
use SteamProtocol;
use JSON::PP qw(encode_json);

my $steam = SteamProtocol->new();
print encode_json($steam->request({method=>'info'})), "\n";
if (($ENV{OPENSTEAMWORKS_PROTOCOL_LIVE}//'') eq '1') {
    print encode_json($steam->request({method=>'connect',mode=>'anonymous'})), "\n";
    print encode_json($steam->request({method=>'app',appId=>480})), "\n";
}
