program SDKVersion;
{$APPTYPE CONSOLE}

uses
  System.SysUtils,
  OpenSteamworksNative in '../../../OpenSteamworksNative.pas';

begin
  try
    var Version := OpenSteamworksNative.Version();
    WriteLn(Version);
  except
    on E: Exception do
    begin
      WriteLn(E.Message);
      ExitCode := 1;
    end;
  end;
end.
