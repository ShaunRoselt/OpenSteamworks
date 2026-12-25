use strict;
use warnings;
use FindBin;
use lib "$FindBin::Bin/../..";
use OpenSteamworksProtocol;
use JSON::PP qw(encode_json);

my $client = Steam::Protocol::Open();
print encode_json(Steam::Protocol::Request($client, {method=>'Steam.Protocol.Catalog', service=>'PublishedFile'})), "\n";
print encode_json(Steam::Protocol::Request($client, {method=>'Steam.Protocol.Describe', operation=>'PublishedFile.Vote'})), "\n";
print encode_json(Steam::Protocol::Request($client, {method=>'Steam.Protocol.Catalog', service=>'GameServerClient'})), "\n";
if (($ENV{OPENSTEAMWORKS_PROTOCOL_LIVE}//'') eq '1') {
    print encode_json(Steam::Protocol::Request($client, {method=>'Steam.Protocol.Connect',mode=>'anonymous'})), "\n";
    print encode_json(Steam::Protocol::Request($client, {method=>'Steam.Protocol.App',appId=>480})), "\n";
}
