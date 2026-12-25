with Ada.Text_IO; use Ada.Text_IO;
with Interfaces.C; use Interfaces.C;
with Interfaces.C.Strings;
with Steam;
procedure Main is
   count : int;
   friend_id : unsigned_long_long;
begin
   if Steam.Session.Init /= 0 then
      raise Program_Error with Strings.Value (Steam.Session.Error);
   end if;
   begin
      count := Steam.Session.Friends.GetFriendCount (4);
      Put_Line ("Friends: " & count'Image);
      if count > 0 then
        friend_id := Steam.Session.Friends.GetFriendByIndex (0, 4);
        Put_Line ("First friend: " & Strings.Value (Steam.Session.Friends.GetFriendPersonaName (friend_id)));
      end if;
   exception
      when others => Steam.Session.Shutdown; raise;
   end;
   Steam.Session.Shutdown;
end Main;
