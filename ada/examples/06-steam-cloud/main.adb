with Ada.Environment_Variables;
with Ada.Text_IO; use Ada.Text_IO;
with Interfaces.C; use Interfaces.C;
with Interfaces.C.Strings;
with OpenSteamworks; use OpenSteamworks;
procedure Main is
   exists : unsigned_char;
begin
   if Init /= 0 then
      raise Program_Error with Strings.Value (Error);
   end if;
   begin
      Put_Line ("Enabled for account: " & ISteamRemoteStorage_IsCloudEnabledForAccount'Image);
      Put_Line ("Enabled for game: " & ISteamRemoteStorage_IsCloudEnabledForApp'Image);
      Put_Line ("Files: " & ISteamRemoteStorage_GetFileCount'Image);
      if Ada.Environment_Variables.Value ("OPENSTEAMWORKS_EXAMPLE_APPLY", "") = "1" then
        Put_Line ("New save created: " & CloudWriteNewText (To_C ("opensteamworks-lesson.txt"), To_C ("level=3"))'Image);
      end if;
      exists := ISteamRemoteStorage_FileExists (To_C ("opensteamworks-lesson.txt"));
      Put_Line ("Example save exists: " & exists'Image);
      if exists /= 0 then
        Put_Line ("Save: " & Strings.Value (CloudReadText (To_C ("opensteamworks-lesson.txt"))));
      end if;
   exception
      when others => Shutdown; raise;
   end;
   Shutdown;
end Main;
