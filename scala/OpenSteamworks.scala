package org.opensteamworks.scalaapi

import org.opensteamworks.{Client, Steam, Web, Tickets}
import scala.jdk.CollectionConverters._
import scala.util.Using

object OpenSteamworks {
  def native: Steam = Steam.API
  def web: Web = Web.API
  def tickets: Tickets = Tickets.API
  def withSteam[A](f: Client => A): A = Using.resource(new Client())(f)
  def request(route: String, fields: Map[String,String] = Map.empty,
              key: String = "", partner: Boolean = false): String =
    Client.request(route, fields.asJava, key, partner)
}
