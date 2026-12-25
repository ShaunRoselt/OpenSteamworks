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
          var player := Steam.Session.User.GetSteamID();
          var keys := Steam.Session.Friends.GetFriendRichPresenceKeyCount(player);
          Report := Report + 'Active keys: ' + (keys).ToString + sLineBreak;
          Report := Report + 'Status: ' + Steam.Session.Friends.GetFriendRichPresence(player, 'status') + sLineBreak;
          if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
          begin
            if keys = 0 then
            begin
              var statusSet := Steam.Session.Friends.SetRichPresence('status', 'Exploring level 1');
              Report := Report + 'Published: ' + (statusSet).ToString + sLineBreak;
              if statusSet <> 0 then
              begin
                Steam.Session.PumpFor(5000);
                Report := Report + 'Cleared: ' + (Steam.Session.Friends.SetRichPresence('status', '')).ToString + sLineBreak;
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
