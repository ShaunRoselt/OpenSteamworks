with Ada.Environment_Variables;
with Ada.Text_IO; use Ada.Text_IO;
with Interfaces.C; use Interfaces.C;
with Interfaces.C.Strings;
with Steam;
procedure Main is
   state : int;
   unlocked : unsigned_char;
   submitted : unsigned_char;
begin
   if Steam.Session.Init /= 0 then
      raise Program_Error with Strings.Value (Steam.Session.Error);
   end if;
   begin
      Put_Line ("Achievements: " & Steam.Session.Achievements.GetCount'Image);
      state := Steam.Session.Achievements.GetState (To_C ("ACH_WIN_ONE_GAME"));
      Put_Line ("State of ACH_WIN_ONE_GAME: " & state'Image);
      if Ada.Environment_Variables.Value ("OPENSTEAMWORKS_EXAMPLE_APPLY", "") = "1" then
        if state = 0 then
          unlocked := Steam.Session.Achievements.Unlock (To_C ("ACH_WIN_ONE_GAME"));
          Put_Line ("Unlock accepted: " & unlocked'Image);
          if unlocked /= 0 then
            submitted := Steam.Session.Stats.StoreStats;
            Put_Line ("Store requested: " & submitted'Image);
            if submitted /= 0 then
              Put_Line ("Store confirmed: " & Steam.Session.Stats.WaitForStored (10000)'Image);
            end if;
          end if;
        end if;
      end if;
   exception
      when others => Steam.Session.Shutdown; raise;
   end;
   Steam.Session.Shutdown;
end Main;
