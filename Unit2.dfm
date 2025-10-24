object Form2: TForm2
  Left = 0
  Top = 0
  Caption = 'Form2'
  ClientHeight = 591
  ClientWidth = 424
  Color = clBtnFace
  Font.Charset = ANSI_CHARSET
  Font.Color = clWindowText
  Font.Height = -48
  Font.Name = '@Malgun Gothic'
  Font.Style = [fsBold]
  TextHeight = 65
  object EditDisplay: TEdit
    Left = 8
    Top = 8
    Width = 406
    Height = 73
    Alignment = taRightJustify
    Font.Charset = ANSI_CHARSET
    Font.Color = clWindowText
    Font.Height = -48
    Font.Name = '@Malgun Gothic Semilight'
    Font.Style = []
    ParentFont = False
    TabOrder = 0
    Text = '0'
    OnClick = NumberClick
  end
  object btnBS: TButton
    Left = 8
    Top = 96
    Width = 97
    Height = 90
    Caption = #61653
    Font.Charset = SYMBOL_CHARSET
    Font.Color = clWindowText
    Font.Height = -48
    Font.Name = 'Wingdings'
    Font.Style = [fsBold]
    ParentFont = False
    TabOrder = 1
    OnClick = btnBSClick
  end
  object BtnCE: TButton
    Left = 111
    Top = 96
    Width = 97
    Height = 90
    Caption = 'CE'
    TabOrder = 2
    OnClick = BtnCEClick
  end
  object btnC: TButton
    Left = 214
    Top = 96
    Width = 97
    Height = 90
    Caption = 'C'
    TabOrder = 3
    OnClick = btnCClick
  end
  object BtnMP: TButton
    Left = 319
    Top = 96
    Width = 97
    Height = 90
    Caption = #177
    TabOrder = 4
    OnClick = BtnMPClick
  end
  object Btn7: TButton
    Left = 8
    Top = 192
    Width = 97
    Height = 90
    Caption = '7'
    TabOrder = 5
    OnClick = NumberClick
  end
  object Btn8: TButton
    Left = 111
    Top = 192
    Width = 97
    Height = 90
    Caption = '8'
    TabOrder = 6
    OnClick = NumberClick
  end
  object Btn9: TButton
    Left = 214
    Top = 192
    Width = 97
    Height = 90
    Caption = '9'
    TabOrder = 7
    OnClick = NumberClick
  end
  object BtnAdd: TButton
    Left = 319
    Top = 192
    Width = 97
    Height = 90
    Caption = '+'
    TabOrder = 8
    OnClick = OperatorClick
  end
  object Btn4: TButton
    Left = 8
    Top = 288
    Width = 97
    Height = 90
    Caption = '4'
    TabOrder = 9
    OnClick = NumberClick
  end
  object Btn5: TButton
    Left = 111
    Top = 288
    Width = 97
    Height = 90
    Caption = '5'
    TabOrder = 10
    OnClick = NumberClick
  end
  object Btn6: TButton
    Left = 214
    Top = 288
    Width = 97
    Height = 90
    Caption = '6'
    TabOrder = 11
    OnClick = NumberClick
  end
  object BtnSub: TButton
    Left = 319
    Top = 288
    Width = 97
    Height = 90
    Caption = '-'
    TabOrder = 12
    OnClick = OperatorClick
  end
  object Btn1: TButton
    Left = 8
    Top = 384
    Width = 97
    Height = 90
    Caption = '1'
    TabOrder = 13
    OnClick = NumberClick
  end
  object Btn2: TButton
    Left = 111
    Top = 384
    Width = 97
    Height = 90
    Caption = '2'
    TabOrder = 14
    OnClick = NumberClick
  end
  object Btn3: TButton
    Left = 214
    Top = 384
    Width = 97
    Height = 90
    Caption = '3'
    TabOrder = 15
    OnClick = NumberClick
  end
  object BtnMulti: TButton
    Left = 319
    Top = 384
    Width = 97
    Height = 90
    Caption = '*'
    TabOrder = 16
    OnClick = OperatorClick
  end
  object Button17: TButton
    Left = 8
    Top = 488
    Width = 97
    Height = 90
    Caption = '0'
    TabOrder = 17
    OnClick = NumberClick
  end
  object BtnDot: TButton
    Left = 111
    Top = 488
    Width = 97
    Height = 90
    Caption = '.'
    TabOrder = 18
    OnClick = BtnDotClick
  end
  object BtnEquals: TButton
    Left = 214
    Top = 488
    Width = 97
    Height = 90
    Caption = '='
    TabOrder = 19
    OnClick = BtnEqualsClick
  end
  object Button20: TButton
    Left = 319
    Top = 488
    Width = 97
    Height = 90
    Caption = '/'
    TabOrder = 20
    OnClick = OperatorClick
  end
end
