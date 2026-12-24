unit Main;

interface

uses
  System.SysUtils, System.Classes, System.Threading,
  FMX.Forms, FMX.Controls, FMX.StdCtrls,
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

{$R *.fmx}


procedure TMainForm.ReadButtonClick(Sender: TObject);
begin
  ReadButton.Enabled := False;
  Output.Text := 'Connecting to Steam...';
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
          MainForm.Output.Text := Reply;
          MainForm.ReadButton.Enabled := True;
        end);
    end);
end;

end.
