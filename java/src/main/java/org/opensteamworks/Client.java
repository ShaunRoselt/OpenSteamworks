package org.opensteamworks;
import java.util.Map;
import java.util.function.Consumer;
import java.nio.charset.StandardCharsets;
import static org.opensteamworks.Steam.API;

public final class Client implements AutoCloseable {
    private boolean open;
    public Client() {
        if(API.Init()!=0) throw new IllegalStateException(API.Error());
        open=true;
    }
    public record Event(int id, long call, boolean failed, byte[] data) {}
    public void pump(Consumer<Event> handler) {
        if(!open) throw new IllegalStateException("Closed");
        API.RunFrame();
        int id;
        while(open && (id=API.Poll())!=0) {
            byte[] data=API.EventSize()==0?new byte[0]:Bridge.copyBytes(API.EventData(),API.EventSize());
            handler.accept(new Event(id,API.EventCall(),API.EventFailed()!=0,data));
        }
    }
    public void close() {
        if(open) API.Shutdown();
        open=false;
    }
    public static String request(String route,Map<String,String> fields,String key,boolean partner) {
        var web=Web.API;
        var p=web.WebCreate((byte)(partner?1:0), key);
        if(p.address()==0) throw new IllegalArgumentException("Invalid request");
        try {
            for(var entry:fields.entrySet())
                if(web.WebAdd(p,entry.getKey(),entry.getValue())==0) throw new IllegalArgumentException("Invalid field");
            var status=web.WebSend(p,route);
            if(status<200||status>299) throw new IllegalStateException("Steam HTTP "+status+" "+web.WebError(p));
            return web.WebSize(p)==0?"":new String(Bridge.copyBytes(web.WebData(p),web.WebSize(p)),StandardCharsets.UTF_8);
        } finally { web.WebFree(p); }
    }
}
