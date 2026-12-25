unit Main;

interface

uses
  System.SysUtils, System.Classes,
  FMX.Forms, FMX.Controls, FMX.StdCtrls,
  SteamAPI;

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
  Steam.Session.Init();
  try
    var Name := Steam.Session.Friends.GetPersonaName();
    Output.Text := Name;
  finally
    Steam.Session.Shutdown();
  end;
end;

end.
