object MainForm: TMainForm
  Caption = 'Battery and Big Picture'
  ClientWidth = 500
  ClientHeight = 310
  OnCloseQuery = FormCloseQuery
  object ReadButton: TButton
    Left = 20
    Top = 20
    Width = 260
    Height = 36
    Caption = 'Run example'
    OnClick = ReadButtonClick
  end
  object Output: TLabel
    AutoSize = False
    WordWrap = True
    Left = 20
    Top = 74
    Width = 460
    Height = 215
    Caption = 'Press the button to start.'
  end
end
