with Ada.Text_IO; use Ada.Text_IO;
with Interfaces.C; use Interfaces.C;
with Interfaces.C.Strings;
with OpenSteamworks; use OpenSteamworks;
procedure Main is
   count : int;
   app_id : unsigned;
begin
   if Init /= 0 then
      raise Program_Error with Strings.Value (Error);
   end if;
   begin
      count := ISteamApps_GetDLCCount;
      Put_Line ("DLC entries: " & count'Image);
      if count > 0 then
        app_id := DlcAppIdAt (0);
        if app_id /= 0 then
          Put_Line ("First DLC App ID: " & app_id'Image);
          Put_Line ("Installed: " & ISteamApps_BIsDlcInstalled (app_id)'Image);
        end if;
      end if;
   exception
      when others => Shutdown; raise;
   end;
   Shutdown;
end Main;
