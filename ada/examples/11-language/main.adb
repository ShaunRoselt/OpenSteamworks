with Ada.Text_IO; use Ada.Text_IO;
with Interfaces.C; use Interfaces.C;
with Interfaces.C.Strings;
with Steam;
procedure Main is
begin
   if Steam.Session.Init /= 0 then
      raise Program_Error with Strings.Value (Steam.Session.Error);
   end if;
   begin
      Put_Line ("Game language: " & Strings.Value (Steam.Session.Apps.GetCurrentGameLanguage));
      Put_Line ("Steam language: " & Strings.Value (Steam.Session.Utils.GetSteamUILanguage));
   exception
      when others => Steam.Session.Shutdown; raise;
   end;
   Steam.Session.Shutdown;
end Main;
