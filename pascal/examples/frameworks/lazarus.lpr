program LazarusDemo;
{$mode objfpc}{$H+}{$codepage utf8}

uses Interfaces, Forms, Dialogs, SysUtils, Lessons;

begin
  Application.Initialize;
  Application.Title := 'OpenSteamworks';
  try
    ShowMessage(RunLesson(GetEnvironmentVariable('OPENSTEAMWORKS_LESSON')));
  except
    on E: Exception do ShowMessage(E.Message);
  end;
end.
