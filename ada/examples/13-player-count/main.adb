with Ada.Text_IO; use Ada.Text_IO;
with Interfaces.C; use Interfaces.C;
with Interfaces.C.Strings;
with Steam;
procedure Main is
   request_id : unsigned_long_long;
begin
   if Steam.Session.Init /= 0 then
      raise Program_Error with Strings.Value (Steam.Session.Error);
   end if;
   begin
      request_id := Steam.Session.Stats.GetCurrentPlayers;
      Put_Line ("Current players: " & Steam.Session.Stats.WaitForPlayerCount (request_id, 10000)'Image);
   exception
      when others => Steam.Session.Shutdown; raise;
   end;
   Steam.Session.Shutdown;
end Main;
