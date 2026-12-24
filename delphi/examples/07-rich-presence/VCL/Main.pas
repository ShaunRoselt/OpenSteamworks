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
          var player := ISteamUser_GetSteamID();
          var keys := ISteamFriends_GetFriendRichPresenceKeyCount(player);
          Report := Report + 'Active keys: ' + (keys).ToString + sLineBreak;
          Report := Report + 'Status: ' + string(UTF8String(ISteamFriends_GetFriendRichPresence(player, PAnsiChar(UTF8String('status'))))) + sLineBreak;
          if GetEnvironmentVariable('OPENSTEAMWORKS_EXAMPLE_APPLY') = '1' then
          begin
            if keys = 0 then
            begin
              var statusSet := ISteamFriends_SetRichPresence(PAnsiChar(UTF8String('status')), PAnsiChar(UTF8String('Exploring level 1')));
              Report := Report + 'Published: ' + (statusSet).ToString + sLineBreak;
              if statusSet <> 0 then
              begin
                PumpFor(5000);
                Report := Report + 'Cleared: ' + (ISteamFriends_SetRichPresence(PAnsiChar(UTF8String('status')), PAnsiChar(UTF8String('')))).ToString + sLineBreak;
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
