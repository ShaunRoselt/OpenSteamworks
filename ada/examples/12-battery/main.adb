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
      Put_Line ("Battery: " & Steam.Session.Utils.GetCurrentBatteryPower'Image);
      Put_Line ("Big Picture: " & Steam.Session.Utils.IsSteamInBigPictureMode'Image);
   exception
      when others => Steam.Session.Shutdown; raise;
   end;
   Steam.Session.Shutdown;
end Main;
