<?php
require_once __DIR__.'/OpenSteamworks.php';
use OpenSteamworks\{Library,Signatures};
$s = Library::native();
if ($s->Version() !== 165 || $s->SizeOf('SteamNetworkingIdentity') !== 136) throw new Exception('bad ABI');
$w = Library::web();
if (in_array('--tickets', $argv)) Library::tickets();
if (in_array('--web', $argv) && !str_contains($w->request(Signatures::ISteamWebAPIUtil_GetServerInfo_v1), 'servertime')) throw new Exception('HTTP request failed');
echo "PHP OK\n";
