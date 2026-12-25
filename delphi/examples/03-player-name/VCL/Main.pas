unit Main;

interface

uses
  System.SysUtils, System.Classes,
  Vcl.Forms, Vcl.Controls, Vcl.StdCtrls,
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

{$R *.dfm}

procedure TMainForm.ReadButtonClick(Sender: TObject);
begin
  Steam.Session.Init();
  try
    var Name := Steam.Session.Friends.GetPersonaName();
    Output.Caption := Name;
  finally
    Steam.Session.Shutdown();
  end;
end;

end.
