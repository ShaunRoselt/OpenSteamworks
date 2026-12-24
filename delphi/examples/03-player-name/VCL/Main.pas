unit Main;

interface

uses
  System.SysUtils, System.Classes,
  Vcl.Forms, Vcl.Controls, Vcl.StdCtrls,
  OpenSteamworks, OpenSteamworksNative, OpenSteamworksWeb;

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
  var Session := TSteamSession.Create;
  try
    var Name := string(UTF8String(ISteamFriends_GetPersonaName()));
    Output.Caption := Name;
  finally
    Session.Free;
  end;
end;

end.
