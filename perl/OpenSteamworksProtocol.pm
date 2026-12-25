package OpenSteamworksProtocol;
use strict;
use warnings;
use IPC::Open2 qw(open2);
use JSON::PP qw(encode_json decode_json);

sub new {
    my $class = shift;
    my $pid = open2(my $out, my $in, $ENV{OPENSTEAMWORKS_NODE} // 'node', '--',
                    $ENV{OPENSTEAMWORKS_PROTOCOL_WORKER} // 'protocol/worker.mjs');
    return bless {pid=>$pid, in=>$in, out=>$out}, $class;
}

sub request {
    my ($self,$msg) = @_;
    print {$self->{in}} encode_json($msg), "\n" or die "Steam worker write failed";
    my $line = readline($self->{out}) // die "Steam worker closed";
    return decode_json($line);
}

sub DESTROY {
    my ($self) = @_;
    close $self->{in};
    close $self->{out};
    waitpid($self->{pid}, 0);
}
package Steam::Protocol;
sub Open { OpenSteamworksProtocol->new() }
sub Request { my ($client, $input) = @_; return $client->request($input) }
1;
