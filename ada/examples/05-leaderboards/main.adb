with Ada.Environment_Variables;
with Ada.Text_IO; use Ada.Text_IO;
with Interfaces.C; use Interfaces.C;
with Interfaces.C.Strings;
with OpenSteamworks; use OpenSteamworks;
procedure Main is
   lookup : unsigned_long_long;
   board : unsigned_long_long;
   upload : unsigned_long_long;
begin
   if Init /= 0 then
      raise Program_Error with Strings.Value (Error);
   end if;
   begin
      lookup := ISteamUserStats_FindLeaderboard (To_C ("Quickest Win"));
      board := WaitForLeaderboard (lookup, 10000);
      if board = 0 then
        Put_Line ("Lookup failed: " & Strings.Value (Error));
      end if;
      if board /= 0 then
        Put_Line ("Entries: " & ISteamUserStats_GetLeaderboardEntryCount (board)'Image);
        if Ada.Environment_Variables.Value ("OPENSTEAMWORKS_EXAMPLE_APPLY", "") = "1" then
          upload := UploadBestScore (board, 1200);
          Put_Line ("Global rank: " & WaitForLeaderboardRank (upload, 10000)'Image);
        end if;
      end if;
   exception
      when others => Shutdown; raise;
   end;
   Shutdown;
end Main;
