unit Main;

interface

uses
  System.SysUtils, System.Classes,
  FMX.Forms, FMX.Controls, FMX.StdCtrls,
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

{$R *.fmx}

procedure TMainForm.ReadButtonClick(Sender: TObject);
begin
  var Version := OpenSteamworksNative.Version();
  Output.Text := Version.ToString;
end;

end.
