package org.opensteamworks.kotlin

import org.opensteamworks.Client
import org.opensteamworks.Steam
import org.opensteamworks.Web
import org.opensteamworks.Tickets

/** All three entry points are lazy so Web programs need no Steam client. */
val native: Steam get() = Steam.API
val web: Web get() = Web.API
val tickets: Tickets get() = Tickets.API

inline fun <T> withSteam(block: (Client) -> T): T = Client().use(block)
fun request(route: String, fields: Map<String,String> = emptyMap(),
            key: String = "", partner: Boolean = false): String =
    Client.request(route, fields, key, partner)
