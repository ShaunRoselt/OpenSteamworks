with Ada.Environment_Variables;
with Ada.Text_IO; use Ada.Text_IO;
with Interfaces.C; use Interfaces.C;
with Interfaces.C.Strings;
with Steam;
procedure Main is
   exists : unsigned_char;
begin
   if Steam.Session.Init /= 0 then
      raise Program_Error with Strings.Value (Steam.Session.Error);
   end if;
   begin
      Put_Line ("Enabled for account: " & Steam.Session.Cloud.IsCloudEnabledForAccount'Image);
      Put_Line ("Enabled for game: " & Steam.Session.Cloud.IsCloudEnabledForApp'Image);
      Put_Line ("Files: " & Steam.Session.Cloud.GetFileCount'Image);
      if Ada.Environment_Variables.Value ("OPENSTEAMWORKS_EXAMPLE_APPLY", "") = "1" then
        Put_Line ("New save created: " & Steam.Session.Cloud.WriteNewText (To_C ("opensteamworks-lesson.txt"), To_C ("level=3"))'Image);
      end if;
      exists := Steam.Session.Cloud.FileExists (To_C ("opensteamworks-lesson.txt"));
      Put_Line ("Example save exists: " & exists'Image);
      if exists /= 0 then
        Put_Line ("Save: " & Strings.Value (Steam.Session.Cloud.ReadText (To_C ("opensteamworks-lesson.txt"))));
      end if;
   exception
      when others => Steam.Session.Shutdown; raise;
   end;
   Steam.Session.Shutdown;
end Main;
