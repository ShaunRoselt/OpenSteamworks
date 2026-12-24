package org.opensteamworks.groovy
import org.opensteamworks.*

class OpenSteamworks {
    static Steam getNativeApi() { Steam.API }
    static Web getWebApi() { Web.API }
    static Tickets getTickets() { Tickets.API }
    static <T> T withSteam(Closure<T> action) {
        new Client().withCloseable { client -> action(client) }
    }
    static String request(String route, Map<String,String> fields=[:], String key='', boolean partner=false) {
        Client.request(route,fields,key,partner)
    }
}
