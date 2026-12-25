program SDKVersion;
{$APPTYPE CONSOLE}

uses
  System.SysUtils,
  SteamAPI in '../../../SteamAPI.pas',
  OpenSteamworksNative in '../../../OpenSteamworksNative.pas';

begin
  try
    var Version := Steam.Session.Version();
    WriteLn(Version);
  except
    on E: Exception do
    begin
      WriteLn(E.Message);
      ExitCode := 1;
    end;
  end;
end.
