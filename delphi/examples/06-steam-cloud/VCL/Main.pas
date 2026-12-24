unit Main;

interface

uses
  System.SysUtils, System.Classes, System.Threading,
  Vcl.Forms, Vcl.Controls, Vcl.StdCtrls,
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

{$R *.dfm}

procedure TMainForm.FormCloseQuery(Sender: TObject; var CanClose: Boolean);
begin
  CanClose := ReadButton.Enabled;
end;

procedure TMainForm.ReadButtonClick(Sender: TObject);
begin
  ReadButton.Enabled := False;
  Output.Caption := 'Waiting for Steam...';
  TTask.Run(
    procedure
    begin
      var Report := '';
      try
        var Session := TSteamSession.Create;
        try
          Report := Report + 'Enabled for account: ' + (ISteamRemoteStorage_IsCloudEnabledForAccount()).ToString + sLineBreak;
          Report := Report + 'Enabled for game: ' + (ISteamRemoteStorage_IsCloudEnabledForApp()).ToString + sLineBreak;
          Report := Report + 'Files: ' + (ISteamRemoteStorage_GetFileCount()).ToString + sLineBreak;
          if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
          begin
            Report := Report + 'New save created: ' + (CloudWriteNewText(PAnsiChar(UTF8String('opensteamworks-lesson.txt')), PAnsiChar(UTF8String('level=3')))).ToString + sLineBreak;
          end;
          var exists := ISteamRemoteStorage_FileExists(PAnsiChar(UTF8String('opensteamworks-lesson.txt')));
          Report := Report + 'Example save exists: ' + (exists).ToString + sLineBreak;
          if exists <> 0 then
          begin
            Report := Report + 'Save: ' + string(UTF8String(CloudReadText(PAnsiChar(UTF8String('opensteamworks-lesson.txt'))))) + sLineBreak;
          end;
        finally
          Session.Free;
        end;
      except
        on E: Exception do Report := E.Message;
      end;
      TThread.Queue(nil,
        procedure
        begin
          Output.Caption := Report;
          ReadButton.Enabled := True;
        end);
    end);
end;

end.
