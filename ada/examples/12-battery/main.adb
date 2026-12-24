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
      Put_Line ("Battery: " & ISteamUtils_GetCurrentBatteryPower'Image);
      Put_Line ("Big Picture: " & ISteamUtils_IsSteamInBigPictureMode'Image);
   exception
      when others => Shutdown; raise;
   end;
   Shutdown;
end Main;
