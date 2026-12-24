using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;
using System.Text;

namespace OpenSteamworks {
    public sealed class Session : IDisposable {
        bool open;
        public Session() {
            if (Native.Init() != 0) throw new InvalidOperationException(Marshal.PtrToStringUTF8(Native.Error()));
            open = true;
        }
        public string PersonaName {
            get {
                ObjectDisposedException.ThrowIf(!open, this);
                return Marshal.PtrToStringUTF8(Native.ISteamFriends_GetPersonaName())
                    ?? throw new InvalidOperationException(Marshal.PtrToStringUTF8(Native.Error()));
            }
        }
        public void Pump(Action<int, ulong, bool, byte[]> handler) {
            if (!open) throw new ObjectDisposedException(nameof(Session));
            Native.RunFrame();
            int id;
            while (open && (id = Native.Poll()) != 0) {
                var data = new byte[Native.EventSize()];
                if (data.Length != 0) Marshal.Copy(Native.EventData(), data, 0, data.Length);
                handler(id, Native.EventCall(), Native.EventFailed() != 0, data);
            }
        }
        public void Dispose() {
            if (open) Native.Shutdown();
            open = false;
        }
    }

    public static partial class Web {
        public static string Request(string route, IDictionary<string,string> fields=null, string key="", bool partner=false) {
            var ptr = WebCreate((byte)(partner ? 1 : 0), key);
            if (ptr == IntPtr.Zero) throw new ArgumentException("Invalid request");
            try {
                if (fields != null) foreach (var field in fields)
                    if (WebAdd(ptr, field.Key, field.Value) == 0) throw new ArgumentException("Invalid field");
                int code = WebSend(ptr, route);
                if (code < 200 || code > 299)
                    throw new InvalidOperationException($"Steam HTTP {code} {Marshal.PtrToStringUTF8(WebError(ptr))}");
                return WebSize(ptr)==0 ? "" : Marshal.PtrToStringUTF8(WebData(ptr), checked((int)WebSize(ptr)));
            } finally { WebFree(ptr); }
        }
    }
}
