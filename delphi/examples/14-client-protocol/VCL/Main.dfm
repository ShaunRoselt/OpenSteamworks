object MainForm: TMainForm
  Caption = 'Steam Client Protocol'
  ClientWidth = 500
  ClientHeight = 200
  object ReadButton: TButton
    Left = 20
    Top = 20
    Width = 260
    Height = 36
    Caption = 'Look up Spacewar'
    OnClick = ReadButtonClick
  end
  object Output: TLabel
    AutoSize = False
    WordWrap = True
    Left = 20
    Top = 74
    Width = 460
    Height = 110
    Caption = 'This connects to Steam anonymously.'
  end
end
