Attribute VB_Name = "견적등록"
Option Explicit

Sub sub견적등록(Optional a)
    Dim c As Range
    Dim Y As Long, X As Long
    Dim i As Integer, j As Integer
    
    Data2.Unprotect
        
    If Data2.Range("발급01").Offset(1, 0) = "" Then
        Set c = Data2.Range("발급01").Offset(1, 0)
    Else
        Set c = Data2.Range("발급01").End(xlDown).Offset(1, 0)
    End If
    
    Y = c.Row - Data2.Range("발급01").Row
    '부가세 유무 기록
    Range("발급_부가세").Offset(Y, 0).Value = Input1.CheckBox부가세.Value
    ' 견적서 주요 내용을 등록
    For i = 1 To 16
        Range("발급" & Format(i, "00")).Offset(Y, 0).Value = _
            Input1.Range("필드" & Format(i, "00")).Value
    Next i
    
    Data2.Range("최종번호") = Data2.Range("최종번호") + 1
    Data2.Protect DrawingObjects:=True, Contents:=True, Scenarios:=True _
        , AllowFiltering:=True

                
'견적서 세부 내용에 등록하는 로직
    Data1.Unprotect
        
    If Data1.Range("견적세부").Offset(1, 0) = "" Then
        Set c = Data1.Range("견적세부").Offset(1, 0)
    Else
        Set c = Data1.Range("견적세부").End(xlDown).Offset(1, 0)
    End If
    
    i = 0
    Do While Input1.Range("견적시작").Offset(i, 0) <> ""
        c.Offset(i, 0).Value = Input1.Range("필드01").Value
        c.Offset(i, 1).Value = Input1.Range("견적시작").Offset(i, -1).Value
        For j = 0 To 7
            c.Offset(i, j + 2).Value = Input1.Range("견적시작").Offset(i, j).Value
        Next
        i = i + 1
    Loop
    
    Data2.Protect
End Sub
