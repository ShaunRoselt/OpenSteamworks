object MainForm: TMainForm
  Caption = 'Steam server time'
  ClientWidth = 500
  ClientHeight = 200
  OnCloseQuery = FormCloseQuery
  object ReadButton: TButton
    Left = 20
    Top = 20
    Width = 260
    Height = 36
    Caption = 'Read Steam server time'
    OnClick = ReadButtonClick
  end
  object Output: TLabel
    AutoSize = False
    WordWrap = True
    Left = 20
    Top = 74
    Width = 460
    Height = 110
    Caption = 'Press the button to start.'
  end
end
