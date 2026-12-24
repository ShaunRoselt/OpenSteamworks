program Demo;

uses
  FMX.Forms,
  Main in 'Main.pas' {MainForm},
  SteamProtocol in '../../../protocol/SteamProtocol.pas';

begin
  Application.Initialize;
  Application.CreateForm(TMainForm, MainForm);
  Application.Run;
end.
