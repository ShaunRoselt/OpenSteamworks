"""Optional Steam connection with a private UTF-8 channel to a local worker."""

import json
import os
import subprocess
from threading import Lock


class SteamProtocol:
    def __init__(self):
        self.lock = Lock()
        self.process = subprocess.Popen(
            [
                os.getenv("OPENSTEAMWORKS_NODE", "node"),
                "--",
                os.getenv("OPENSTEAMWORKS_PROTOCOL_WORKER", "protocol/worker.mjs"),
            ],
            stdin=subprocess.PIPE,
            stdout=subprocess.PIPE,
            text=True,
            encoding="utf-8",
        )

    def request(self, message):
        with self.lock:
            self.process.stdin.write(json.dumps(message) + "\n")
            self.process.stdin.flush()
            line = self.process.stdout.readline()
            if not line:
                raise ConnectionError("Steam worker closed")
            return json.loads(line)

    def close(self):
        with self.lock:
            self.process.stdin.close()
            try:
                self.process.wait(timeout=3)
            except subprocess.TimeoutExpired:
                self.process.kill()
                self.process.wait()
            self.process.stdout.close()

    def __enter__(self):
        return self

    def __exit__(self, *args):
        self.close()
