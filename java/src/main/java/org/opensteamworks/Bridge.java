package org.opensteamworks;

import java.lang.foreign.*;
import java.lang.invoke.MethodHandle;
import java.nio.file.Path;
import java.util.Objects;

final class Bridge {
    private static final Linker LINKER = Linker.nativeLinker();
    private final SymbolLookup symbols;

    Bridge(String name) {
        String folder = System.getenv("OPENSTEAMWORKS_LIB_DIR");
        if (folder != null && !folder.isBlank()) {
            var path = Path.of(folder, System.mapLibraryName(name)).toAbsolutePath();
            symbols = SymbolLookup.libraryLookup(path, Arena.global());
        } else {
            System.loadLibrary(name);
            symbols = SymbolLookup.loaderLookup();
        }
    }

    MethodHandle bind(String name, MemoryLayout result, MemoryLayout... args) {
        var symbol = symbols.find(name).orElseThrow(() -> new UnsatisfiedLinkError(name));
        var signature = result == null ? FunctionDescriptor.ofVoid(args) : FunctionDescriptor.of(result, args);
        return LINKER.downcallHandle(symbol, signature);
    }

    static MemorySegment address(MemorySegment value) {
        return Objects.requireNonNullElse(value, MemorySegment.NULL);
    }

    static MemorySegment utf8(Arena arena, String value) {
        if (value == null) return MemorySegment.NULL;
        if (value.indexOf(0) >= 0) throw new IllegalArgumentException("Embedded NUL");
        return arena.allocateFrom(value);
    }

    static String copyString(MemorySegment text) {
        // Only for SDK results declared as NUL-terminated strings.
        return text.address() == 0 ? null : text.reinterpret(Integer.MAX_VALUE).getString(0);
    }

    static byte[] copyBytes(MemorySegment data, int size) {
        if (size == 0) return new byte[0];
        if (data.address() == 0 || size < 0) throw new IllegalStateException("Invalid native buffer");
        return data.reinterpret(size).toArray(ValueLayout.JAVA_BYTE);
    }

    static RuntimeException failure(Throwable cause) {
        if (cause instanceof Error error) throw error;
        if (cause instanceof RuntimeException error) return error;
        return new IllegalStateException(cause);
    }
}
