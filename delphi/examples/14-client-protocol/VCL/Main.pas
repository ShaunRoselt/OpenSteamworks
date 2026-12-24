unit Main;

interface

uses
  System.SysUtils, System.Classes, System.Threading,
  Vcl.Forms, Vcl.Controls, Vcl.StdCtrls,
  OpenSteamworksProtocol;

type
  TMainForm = class(TForm)
    ReadButton: TButton;
    Output: TLabel;
    procedure ReadButtonClick(Sender: TObject);
  end;

var
  MainForm: TMainForm;

implementation

{$R *.dfm}


procedure TMainForm.ReadButtonClick(Sender: TObject);
begin
  ReadButton.Enabled := False;
  Output.Caption := 'Connecting to Steam...';
  TTask.Run(
    procedure
    var
      Reply: string;
    begin
      try
        var Client := OpenSteamworksProtocol.Open();
        if Client = nil then
          raise Exception.Create('Cannot start worker');
        try
          Reply := string(OpenSteamworksProtocol.Request(Client, '{"method":"connect","mode":"anonymous"}'));
          if Reply.Contains('"ok":true') then
            Reply := string(OpenSteamworksProtocol.Request(Client, '{"method":"app","appId":480}'));
        finally
          OpenSteamworksProtocol.Close(Client);
        end;
      except
        on E: Exception do
          Reply := E.Message;
      end;
      TThread.Queue(nil,
        procedure
        begin
          if Application.Terminated or not Assigned(MainForm) then
            Exit;
          MainForm.Output.Caption := Reply;
          MainForm.ReadButton.Enabled := True;
        end);
    end);
end;

end.
