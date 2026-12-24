program SDKVersion;

uses
  Vcl.Forms,
  Main in 'Main.pas' {MainForm},
  OpenSteamworksNative in '../../../OpenSteamworksNative.pas';

begin
  Application.Initialize;
  Application.CreateForm(TMainForm, MainForm);
  Application.Run;
end.
