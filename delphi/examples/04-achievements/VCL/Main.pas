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
          Report := Report + 'Achievements: ' + (Steam.Session.Achievements.GetCount()).ToString + sLineBreak;
          var state := Steam.Session.Achievements.GetState('ACH_WIN_ONE_GAME');
          Report := Report + 'State of ACH_WIN_ONE_GAME: ' + (state).ToString + sLineBreak;
          if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
          begin
            if state = 0 then
            begin
              var unlocked := Steam.Session.Achievements.Unlock('ACH_WIN_ONE_GAME');
              Report := Report + 'Unlock accepted: ' + (unlocked).ToString + sLineBreak;
              if unlocked <> 0 then
              begin
                var submitted := Steam.Session.Stats.StoreStats();
                Report := Report + 'Store requested: ' + (submitted).ToString + sLineBreak;
                if submitted <> 0 then
                begin
                  Report := Report + 'Store confirmed: ' + (Steam.Session.Stats.WaitForStored(10000)).ToString + sLineBreak;
                end;
              end;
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
