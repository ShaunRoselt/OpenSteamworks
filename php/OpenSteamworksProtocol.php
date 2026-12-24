<?php
declare(strict_types=1);
namespace OpenSteamworks;

use RuntimeException;

final class SteamProtocol
{
    private $process;
    private array $pipes = [];

    public function __construct()
    {
        $this->process = proc_open([
            getenv('OPENSTEAMWORKS_NODE') ?: 'node', '--',
            getenv('OPENSTEAMWORKS_PROTOCOL_WORKER') ?: 'protocol/worker.mjs'
        ], [['pipe','r'], ['pipe','w']], $this->pipes, null, null, ['bypass_shell' => true]);
        if (!$this->process) throw new RuntimeException('Could not start Steam worker');
    }

    public function request(array $message): array
    {
        $line = json_encode($message, JSON_THROW_ON_ERROR) . "\n";
        if (fwrite($this->pipes[0], $line) !== strlen($line)) throw new RuntimeException('Write failed');
        fflush($this->pipes[0]);
        $reply = fgets($this->pipes[1]);
        if ($reply === false) throw new RuntimeException('Steam worker closed');
        return json_decode($reply, true, flags: JSON_THROW_ON_ERROR);
    }

    public function __destruct()
    {
        foreach ($this->pipes as $pipe) fclose($pipe);
        if (is_resource($this->process)) proc_close($this->process);
    }
}
