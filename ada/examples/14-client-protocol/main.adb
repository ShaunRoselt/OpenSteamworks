with Ada.Environment_Variables;
with Ada.Text_IO;
with Interfaces.C.Strings;
with Steam_Protocol;
with System;

procedure Main is
   use type System.Address;
   Client : constant Steam_Protocol.Handle := Steam_Protocol.Open;
   procedure Show (Json : String) is
   begin
      Ada.Text_IO.Put_Line (Interfaces.C.Strings.Value
        (Steam_Protocol.Request (Client, Interfaces.C.To_C (Json))));
   end Show;
begin
   if Client = System.Null_Address then
      raise Program_Error with "Cannot start worker";
   end if;
   Show ("{""method"":""catalog"",""service"":""PublishedFile""}");
   Show ("{""method"":""describe"",""operation"":""PublishedFile.Vote""}");
   Show ("{""method"":""catalog"",""service"":""GameServerClient""}");
   if Ada.Environment_Variables.Value ("OPENSTEAMWORKS_PROTOCOL_LIVE", "") = "1" then
      Show ("{""method"":""connect"",""mode"":""anonymous""}");
      Show ("{""method"":""app"",""appId"":480}");
   end if;
   Steam_Protocol.Close (Client);
exception
   when others =>
      Steam_Protocol.Close (Client);
      raise;
end Main;
