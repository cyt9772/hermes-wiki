Attribute VB_Name = "필드초기화"
Option Explicit

Sub sub필드초기화(Optional a)
    Dim temp As Range
    Dim i As Integer
' 작업을 초기화할때 이벤트가 발생하지 않도록 함
   Application.EnableEvents = False
        
    With Input1
        .Unprotect
        .ComboBox조회.Visible = False
        .ComboBox조회.Value = ""
        .Shapes("TextBoxTitle").Select
        Selection.Characters.Text = "견적서 신규 등록"
        .Range("msgbox") = _
            "새로운 견적서를 작성하기위해서는 [입력시작]을 눌러주세요!"
        .Range("필드01").Activate
        
        .ComboBox조회.Visible = False
'         Call sub견적조회콤보(Input1.ComboBox조회)
        .cmd견적입력.Caption = "입력시작"
        .cmd인쇄.Visible = False
        .cmd변경.Visible = False
        .Protect
    End With
    
    ' 병합된 셀에는 ClearContents 메소드가 실행되지않음
    With Input1
        For i = 2 To 8
            .Range("필드" & Format(i, "00")).Value = ""
        Next i
        
        For i = 0 To 19
            .Range("견적시작").Offset(i, 0) = ""
            ' 품목명 열이 2개 열을 병합했기때문에 한열 더 이동함
            .Range("견적시작").Offset(i, 3) = ""
        Next i
    End With
' 작업을 초기화할때 이벤트가 발생되도록 되돌림
Application.EnableEvents = True

End Sub
