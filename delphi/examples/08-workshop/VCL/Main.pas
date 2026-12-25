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
          var count := Steam.Session.Workshop.GetNumSubscribedItems(0);
          Report := Report + 'Subscriptions: ' + (count).ToString + sLineBreak;
          if count > 0 then
          begin
            var item := Steam.Session.Workshop.FirstSubscribedItem();
            if item <> 0 then
            begin
              Report := Report + 'Published file ID: ' + (item).ToString + sLineBreak;
              Report := Report + 'State flags: ' + (Steam.Session.Workshop.GetItemState(item)).ToString + sLineBreak;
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
