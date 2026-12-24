using System;
using System.Diagnostics;
using System.IO;
using System.Text;

namespace OpenSteamworks.Protocol;

public sealed class SteamProtocol : IDisposable
{
    private readonly Process worker;
    private readonly object gate = new();
    private bool closed;

    public SteamProtocol()
    {
        var start = new ProcessStartInfo(Environment.GetEnvironmentVariable("OPENSTEAMWORKS_NODE") ?? "node") {
            CreateNoWindow = true, UseShellExecute = false,
            RedirectStandardInput = true, RedirectStandardOutput = true,
            StandardInputEncoding = new UTF8Encoding(false), StandardOutputEncoding = Encoding.UTF8
        };
        start.ArgumentList.Add("--");
        start.ArgumentList.Add(Environment.GetEnvironmentVariable("OPENSTEAMWORKS_PROTOCOL_WORKER")
                               ?? "protocol/worker.mjs");
        worker = Process.Start(start) ?? throw new IOException("Could not start Steam worker");
    }

    public string Request(string json)
    {
        lock (gate)
        {
            ObjectDisposedException.ThrowIf(closed, this);
            if (json.Contains('\n') || json.Contains('\r')) throw new ArgumentException("Expected compact JSON");
            worker.StandardInput.WriteLine(json);
            worker.StandardInput.Flush();
            return worker.StandardOutput.ReadLine() ?? throw new EndOfStreamException("Steam worker closed");
        }
    }

    public void Dispose()
    {
        lock (gate)
        {
            if (closed) return;
            closed = true;
            try {
                worker.StandardInput.Close();
                if (!worker.WaitForExit(3000)) worker.Kill();
            } finally {
                worker.Dispose();
            }
        }
    }
}
