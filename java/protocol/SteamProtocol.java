package org.opensteamworks.protocol;

import java.io.*;
import java.nio.charset.StandardCharsets;
import java.util.concurrent.TimeUnit;

public final class SteamProtocol implements AutoCloseable {
    private final Process worker;
    private final BufferedReader reader;
    private final BufferedWriter writer;

    public SteamProtocol() throws IOException {
        var env = System.getenv();
        worker = new ProcessBuilder(env.getOrDefault("OPENSTEAMWORKS_NODE","node"), "--",
                env.getOrDefault("OPENSTEAMWORKS_PROTOCOL_WORKER","protocol/worker.mjs"))
                .redirectError(ProcessBuilder.Redirect.INHERIT).start();
        reader = worker.inputReader(StandardCharsets.UTF_8);
        writer = worker.outputWriter(StandardCharsets.UTF_8);
    }

    public synchronized String request(String json) throws IOException {
        if (json.contains("\n") || json.contains("\r")) throw new IllegalArgumentException("Expected compact JSON");
        writer.write(json);
        writer.newLine();
        writer.flush();
        String line = reader.readLine();
        if (line == null) throw new EOFException("Steam worker closed");
        return line;
    }

    @Override public synchronized void close() throws IOException {
        try {
            writer.close();
            if (!worker.waitFor(3, TimeUnit.SECONDS)) worker.destroyForcibly();
        } catch (InterruptedException e) {
            Thread.currentThread().interrupt();
            worker.destroyForcibly();
        } finally {
            reader.close();
            if (worker.isAlive()) worker.destroyForcibly();
        }
    }
}
