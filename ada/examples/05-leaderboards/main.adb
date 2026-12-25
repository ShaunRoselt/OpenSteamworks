with Ada.Environment_Variables;
with Ada.Text_IO; use Ada.Text_IO;
with Interfaces.C; use Interfaces.C;
with Interfaces.C.Strings;
with Steam;
procedure Main is
   lookup : unsigned_long_long;
   board : unsigned_long_long;
   upload : unsigned_long_long;
begin
   if Steam.Session.Init /= 0 then
      raise Program_Error with Strings.Value (Steam.Session.Error);
   end if;
   begin
      lookup := Steam.Session.Leaderboards.Find (To_C ("Quickest Win"));
      board := Steam.Session.Leaderboards.WaitForHandle (lookup, 10000);
      if board = 0 then
        Put_Line ("Lookup failed: " & Strings.Value (Steam.Session.Error));
      end if;
      if board /= 0 then
        Put_Line ("Entries: " & Steam.Session.Leaderboards.GetEntryCount (board)'Image);
        if Ada.Environment_Variables.Value ("OPENSTEAMWORKS_EXAMPLE_APPLY", "") = "1" then
          upload := Steam.Session.Leaderboards.UploadBestScore (board, 1200);
          Put_Line ("Global rank: " & Steam.Session.Leaderboards.WaitForRank (upload, 10000)'Image);
        end if;
      end if;
   exception
      when others => Steam.Session.Shutdown; raise;
   end;
   Steam.Session.Shutdown;
end Main;
