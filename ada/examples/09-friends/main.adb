with Ada.Text_IO; use Ada.Text_IO;
with Interfaces.C; use Interfaces.C;
with Interfaces.C.Strings;
with OpenSteamworks; use OpenSteamworks;
procedure Main is
   count : int;
   friend_id : unsigned_long_long;
begin
   if Init /= 0 then
      raise Program_Error with Strings.Value (Error);
   end if;
   begin
      count := ISteamFriends_GetFriendCount (4);
      Put_Line ("Friends: " & count'Image);
      if count > 0 then
        friend_id := ISteamFriends_GetFriendByIndex (0, 4);
        Put_Line ("First friend: " & Strings.Value (ISteamFriends_GetFriendPersonaName (friend_id)));
      end if;
   exception
      when others => Shutdown; raise;
   end;
   Shutdown;
end Main;
