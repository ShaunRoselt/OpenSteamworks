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
    procedure ReadButtonClick(Sender: TObject);
    procedure FormCloseQuery(Sender: TObject; var CanClose: Boolean);
  end;

var
  MainForm: TMainForm;

implementation

{$R *.fmx}

procedure TMainForm.ReadButtonClick(Sender: TObject);
begin
  ReadButton.Enabled := False;
  Output.Text := 'Contacting Steam...';
  TTask.Run(
    procedure
    begin
      var Reply: string;
      try
        Reply := string(WebRequest(ISteamWebAPIUtil_GetServerInfo_v1));
      except
        on E: Exception do Reply := E.Message;
      end;
      TThread.Queue(nil,
        procedure
        begin
          Output.Text := Reply;
          ReadButton.Enabled := True;
        end);
    end);
end;

procedure TMainForm.FormCloseQuery(Sender: TObject; var CanClose: Boolean);
begin
  // Keep the form alive while the background request is finishing.
  CanClose := ReadButton.Enabled;
end;

end.
