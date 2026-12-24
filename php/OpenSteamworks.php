<?php
declare(strict_types=1);
namespace OpenSteamworks;
require_once __DIR__."/OpenSteamworksProtocol.php";
require_once __DIR__.'/Signatures.php';

use FFI;
use InvalidArgumentException;
use RuntimeException;

final class Library {
    private FFI $ffi;

    private function __construct(string $name, string $declarations, ?string $path) {
        $path ??= match (PHP_OS_FAMILY) {
            'Windows' => "$name.dll",
            'Darwin' => "lib$name.dylib",
            default => "lib$name.so"
        };
        $this->ffi = FFI::cdef($declarations, $path);
    }

    public static function native(?string $path = null): self {
        return new self('opensteamworks', Signatures::Native, $path);
    }
    public static function web(?string $path = null): self {
        return new self('opensteamweb', Signatures::Web, $path);
    }
    public static function tickets(?string $path = null): self {
        return new self('opensteamtickets', Signatures::Tickets, $path);
    }
    public function __call(string $name, array $args): mixed {
        return $this->ffi->{'osw_'.$name}(...$args);
    }
    public function request(string $route, array $fields = [], string $key = '', bool $partner = false): string {
        $r = $this->WebCreate((int)$partner, $key);
        if ($r === null) throw new InvalidArgumentException('Invalid request');
        try {
            foreach ($fields as $k => $v) {
                if (!$this->WebAdd($r, (string)$k, (string)$v)) throw new InvalidArgumentException('Invalid field');
            }
            $code = $this->WebSend($r, $route);
            if ($code < 200 || $code >= 300) throw new RuntimeException("Steam HTTP $code ".$this->WebError($r));
            $size = $this->WebSize($r);
            return $size ? FFI::string($this->WebData($r), $size) : '';
        } finally {
            $this->WebFree($r);
        }
    }
}
