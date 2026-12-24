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
  var Version := OpenSteamworksNative.Version();
  Output.Caption := Version.ToString;
end;

end.
