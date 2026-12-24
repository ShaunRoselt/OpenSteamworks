with Ada.Text_IO; use Ada.Text_IO;
with Interfaces.C; use Interfaces.C;
with Interfaces.C.Strings;
with OpenSteamworks; use OpenSteamworks;
procedure Main is
   request_id : unsigned_long_long;
begin
   if Init /= 0 then
      raise Program_Error with Strings.Value (Error);
   end if;
   begin
      request_id := ISteamUserStats_GetNumberOfCurrentPlayers;
      Put_Line ("Current players: " & WaitForPlayerCount (request_id, 10000)'Image);
   exception
      when others => Shutdown; raise;
   end;
   Shutdown;
end Main;
