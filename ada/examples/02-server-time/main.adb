with Ada.Text_IO; use Ada.Text_IO;
with Interfaces.C; use Interfaces.C;
with Interfaces.C.Strings;
with OpenSteamworks; use OpenSteamworks;
with System;
procedure Main is
   use type System.Address;
   Request : constant System.Address := WebCreate (0, To_C (""));
begin
   if Request = System.Null_Address then
      raise Program_Error with "Request failed";
   end if;
   begin
      if WebSend (Request, To_C (ISteamWebAPIUtil_GetServerInfo_v1)) /= 200 then
         raise Program_Error with Strings.Value (WebError (Request));
      end if;
      Put_Line (Strings.Value (WebData (Request)));
   exception
      when others => WebFree (Request); raise;
   end;
   WebFree (Request);
end Main;
