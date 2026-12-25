with Ada.Text_IO; use Ada.Text_IO;
with Interfaces.C; use Interfaces.C;
with Interfaces.C.Strings;
with Steam;
with System;
procedure Main is
   use type System.Address;
   Request : constant System.Address := Steam.Web.Create (0, To_C (""));
begin
   if Request = System.Null_Address then
      raise Program_Error with "Request failed";
   end if;
   begin
      if Steam.Web.Utils.GetServerInfo (Request) /= 200 then
         raise Program_Error with Strings.Value (Steam.Web.Error (Request));
      end if;
      Put_Line (Strings.Value (Steam.Web.Data (Request)));
   exception
      when others => Steam.Web.Free (Request); raise;
   end;
   Steam.Web.Free (Request);
end Main;
