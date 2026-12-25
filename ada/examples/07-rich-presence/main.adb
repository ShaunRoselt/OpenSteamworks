with Ada.Environment_Variables;
with Ada.Text_IO; use Ada.Text_IO;
with Interfaces.C; use Interfaces.C;
with Interfaces.C.Strings;
with Steam;
procedure Main is
   player : unsigned_long_long;
   keys : int;
   published : unsigned_char;
begin
   if Steam.Session.Init /= 0 then
      raise Program_Error with Strings.Value (Steam.Session.Error);
   end if;
   begin
      player := Steam.Session.User.GetSteamID;
      keys := Steam.Session.Friends.GetFriendRichPresenceKeyCount (player);
      Put_Line ("Active keys: " & keys'Image);
      Put_Line ("Status: " & Strings.Value (Steam.Session.Friends.GetFriendRichPresence (player, To_C ("status"))));
      if Ada.Environment_Variables.Value ("OPENSTEAMWORKS_EXAMPLE_APPLY", "") = "1" then
        if keys = 0 then
          published := Steam.Session.Friends.SetRichPresence (To_C ("status"), To_C ("Exploring level 1"));
          Put_Line ("Published: " & published'Image);
          if published /= 0 then
            Steam.Session.PumpFor (5000);
            Put_Line ("Cleared: " & Steam.Session.Friends.SetRichPresence (To_C ("status"), To_C (""))'Image);
          end if;
        end if;
      end if;
   exception
      when others => Steam.Session.Shutdown; raise;
   end;
   Steam.Session.Shutdown;
end Main;
