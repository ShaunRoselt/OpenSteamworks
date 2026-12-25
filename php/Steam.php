<?php
declare(strict_types=1);
namespace OpenSteamworks;

require_once __DIR__.'/OpenSteamworks.php';

final class SteamGroup {
    private static ?Library $native = null;
    private static ?Library $web = null;

    public function __construct(private array $members, private bool $webGroup = false) {}

    public function __get(string $name): self {
        if (!is_array($this->members[$name] ?? null)) throw new \LogicException("Unknown group");
        return new self($this->members[$name], $this->webGroup);
    }

    public function __call(string $name, array $args): mixed {
        $key = $this->members[$name] ?? $this->members[''][$name] ?? null;
        if (!is_string($key)) throw new \BadMethodCallException($name);
        if ($this->webGroup) {
            self::$web ??= Library::web();
            return self::$web->request(constant(Signatures::class."::".$key), ...$args);
        }
        self::$native ??= Library::native();
        return self::$native->$key(...$args);
    }
}

final class ProtocolGroup {
    public function Open(): SteamProtocol {
        require_once __DIR__.'/OpenSteamworksProtocol.php';
        return new SteamProtocol();
    }

    public function Request(SteamProtocol $client, array $input): array {
        return $client->request($input);
    }
}

final class Steam {
    public static ProtocolGroup $Protocol;
    public static SteamGroup $Session;
    public static SteamGroup $Web;
}

$names = json_decode(file_get_contents(__DIR__.'/steam.json'), true, flags: JSON_THROW_ON_ERROR);
Steam::$Session = new SteamGroup($names['Session']);
Steam::$Web = new SteamGroup($names['Web'], true);
Steam::$Protocol = new ProtocolGroup();
unset($names);
