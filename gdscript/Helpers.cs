using OSW = OpenSteamworks;
using System.Runtime.InteropServices;

public partial class SteamBridge {
    // Copy data while the SDK still owns the current callback.
    public byte[] CopyEvent() {
        var bytes = new byte[OSW.Native.EventSize()];
        if (bytes.Length > 0) Marshal.Copy(OSW.Native.EventData(), bytes, 0, bytes.Length);
        return bytes;
    }

    public Godot.Collections.Dictionary Request(string route, Godot.Collections.Dictionary fields) {
        try {
            var args = new System.Collections.Generic.Dictionary<string,string>();
            foreach (var pair in fields) args.Add(pair.Key.AsString(), pair.Value.AsString());
            return new Godot.Collections.Dictionary { ["ok"]=true, ["body"]=OSW.Web.Request(route, args) };
        } catch (System.Exception e) {
            return new Godot.Collections.Dictionary { ["ok"]=false, ["error"]=e.Message };
        }
    }
}
