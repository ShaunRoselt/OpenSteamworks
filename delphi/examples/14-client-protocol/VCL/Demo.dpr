program Demo;

uses
  Vcl.Forms,
  Main in 'Main.pas' {MainForm},
  OpenSteamworksProtocol in '../../../OpenSteamworksProtocol.pas';

begin
  Application.Initialize;
  Application.CreateForm(TMainForm, MainForm);
  Application.Run;
end.
