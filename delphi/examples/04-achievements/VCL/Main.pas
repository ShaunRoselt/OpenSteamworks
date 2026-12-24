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
          Report := Report + 'Achievements: ' + (ISteamUserStats_GetNumAchievements()).ToString + sLineBreak;
          var state := AchievementState(PAnsiChar(UTF8String('ACH_WIN_ONE_GAME')));
          Report := Report + 'State of ACH_WIN_ONE_GAME: ' + (state).ToString + sLineBreak;
          if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
          begin
            if state = 0 then
            begin
              var unlocked := ISteamUserStats_SetAchievement(PAnsiChar(UTF8String('ACH_WIN_ONE_GAME')));
              Report := Report + 'Unlock accepted: ' + (unlocked).ToString + sLineBreak;
              if unlocked <> 0 then
              begin
                var submitted := ISteamUserStats_StoreStats();
                Report := Report + 'Store requested: ' + (submitted).ToString + sLineBreak;
                if submitted <> 0 then
                begin
                  Report := Report + 'Store confirmed: ' + (WaitForStatsStored(10000)).ToString + sLineBreak;
                end;
              end;
            end;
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
