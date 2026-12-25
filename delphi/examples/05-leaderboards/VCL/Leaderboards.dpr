program LeaderboardsDemo;

uses
  Vcl.Forms,
  Main in 'Main.pas' {MainForm},
  OpenSteamworks in '../../../OpenSteamworks.pas',
  SteamAPI in '../../../SteamAPI.pas',
  OpenSteamworksNative in '../../../OpenSteamworksNative.pas',
  OpenSteamworksWeb in '../../../OpenSteamworksWeb.pas';

begin
  Application.Initialize;
  Application.CreateForm(TMainForm, MainForm);
  Application.Run;
end.
