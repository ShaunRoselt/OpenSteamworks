with Ada.Text_IO; use Ada.Text_IO;
with Interfaces.C; use Interfaces.C;
with Interfaces.C.Strings;
with OpenSteamworks; use OpenSteamworks;
procedure Main is
begin
   if Init /= 0 then
      raise Program_Error with Strings.Value (Error);
   end if;
   begin
      Put_Line ("Game language: " & Strings.Value (ISteamApps_GetCurrentGameLanguage));
      Put_Line ("Steam language: " & Strings.Value (ISteamUtils_GetSteamUILanguage));
   exception
      when others => Shutdown; raise;
   end;
   Shutdown;
end Main;
