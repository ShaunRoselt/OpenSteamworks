unit Main;

interface

uses
  System.SysUtils, System.Classes, System.Threading,
  Vcl.Forms, Vcl.Controls, Vcl.StdCtrls,
  SteamAPI;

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
        Steam.Session.Init();
        try
          Report := Report + 'Enabled for account: ' + (Steam.Session.Cloud.IsCloudEnabledForAccount()).ToString + sLineBreak;
          Report := Report + 'Enabled for game: ' + (Steam.Session.Cloud.IsCloudEnabledForApp()).ToString + sLineBreak;
          Report := Report + 'Files: ' + (Steam.Session.Cloud.GetFileCount()).ToString + sLineBreak;
          if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
          begin
            Report := Report + 'New save created: ' + (Steam.Session.Cloud.WriteNewText('opensteamworks-lesson.txt', 'level=3')).ToString + sLineBreak;
          end;
          var exists := Steam.Session.Cloud.FileExists('opensteamworks-lesson.txt');
          Report := Report + 'Example save exists: ' + (exists).ToString + sLineBreak;
          if exists <> 0 then
          begin
            Report := Report + 'Save: ' + Steam.Session.Cloud.ReadText('opensteamworks-lesson.txt') + sLineBreak;
          end;
        finally
          Steam.Session.Shutdown();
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
