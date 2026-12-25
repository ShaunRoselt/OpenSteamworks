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
          var lookup := Steam.Session.Leaderboards.Find('Quickest Win');
          var board := Steam.Session.Leaderboards.WaitForHandle(lookup, 10000);
          if board = 0 then
          begin
            Report := Report + 'Lookup failed: ' + Steam.Session.Error() + sLineBreak;
          end;
          if board <> 0 then
          begin
            Report := Report + 'Entries: ' + (Steam.Session.Leaderboards.GetEntryCount(board)).ToString + sLineBreak;
            if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
            begin
              var upload := Steam.Session.Leaderboards.UploadBestScore(board, 1200);
              Report := Report + 'Global rank: ' + (Steam.Session.Leaderboards.WaitForRank(upload, 10000)).ToString + sLineBreak;
            end;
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
