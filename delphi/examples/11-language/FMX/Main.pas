unit Main;

interface

uses
  System.SysUtils, System.Classes, System.Threading,
  FMX.Forms, FMX.Controls, FMX.StdCtrls,
  OpenSteamworks, OpenSteamworksNative, OpenSteamworksWeb;

type
  TMainForm = class(TForm)
    ReadButton: TButton;
    Output: TLabel;
    procedure FormCloseQuery(Sender: TObject; var CanClose: Boolean);
    procedure ReadButtonClick(Sender: TObject);
  end;

var
  MainForm: TMainForm;

implementation

{$R *.fmx}

procedure TMainForm.FormCloseQuery(Sender: TObject; var CanClose: Boolean);
begin
  CanClose := ReadButton.Enabled;
end;

procedure TMainForm.ReadButtonClick(Sender: TObject);
begin
  ReadButton.Enabled := False;
  Output.Text := 'Waiting for Steam...';
  TTask.Run(
    procedure
    begin
      var Report := '';
      try
        var Session := TSteamSession.Create;
        try
          Report := Report + 'Game language: ' + string(UTF8String(ISteamApps_GetCurrentGameLanguage())) + sLineBreak;
          Report := Report + 'Steam language: ' + string(UTF8String(ISteamUtils_GetSteamUILanguage())) + sLineBreak;
        finally
          Session.Free;
        end;
      except
        on E: Exception do Report := E.Message;
      end;
      TThread.Queue(nil,
        procedure
        begin
          Output.Text := Report;
          ReadButton.Enabled := True;
        end);
    end);
end;

end.
