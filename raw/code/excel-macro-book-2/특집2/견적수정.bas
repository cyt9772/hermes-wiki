Attribute VB_Name = "견적수정"
Option Explicit

Sub sub견적수정(find코드 As Long)
    Dim rngData As Range
    Dim c As Range
    Dim Y As Long
    Dim i As Integer, j As Integer
 
 '견적서발급대장에 수정된 내용을 기록
    Data2.Unprotect
        
    Set rngData = Range(Range("발급01"), Range("발급01").End(xlDown))
    Set c = rngData.Find(find코드, Lookat:=xlWhole)
    
    If c Is Nothing Then
        MsgBox "찾는 자료가 없습니다.", , "자료 없슴"
        Exit Sub
    End If
        
    Y = c.Row - Data2.Range("발급01").Row
    '부가세 유무 기록
    Range("발급_부가세").Offset(Y, 0).Value = Input1.CheckBox부가세.Value
    ' 견적서 주요 내용을 등록
    For i = 1 To 16
        Range("발급" & Format(i, "00")).Offset(Y, 0).Value = _
            Input1.Range("필드" & Format(i, "00")).Value
    Next i
    
    Data2.Protect
                
'견적서 세부 내용에 수정된 내용을 등록
    Data1.Unprotect
        
    Set rngData = Range(Range("견적세부"), Range("견적세부").End(xlDown))
    Set c = rngData.Find(find코드, Lookat:=xlWhole)
        
' 기존 자료 항목을 모두 찾아 행을 삭제
    Do
        c.EntireRow.Delete
        Set c = rngData.Find(find코드, Lookat:=xlWhole)
    Loop While Not c Is Nothing
    
'새로 수정된 항목들을 추가함.
    i = 0
    
    If Data1.Range("견적세부").Offset(1, 0) = "" Then
        Set c = Data1.Range("견적세부").Offset(1, 0)
    Else
        Set c = Data1.Range("견적세부").End(xlDown).Offset(1, 0)
    End If
    
    Do While Input1.Range("견적시작").Offset(i, 0) <> ""
        c.Offset(i, 0).Value = Input1.Range("필드01").Value
        c.Offset(i, 1).Value = Input1.Range("견적시작").Offset(i, -1).Value
        For j = 0 To 7
            c.Offset(i, j + 2).Value = Input1.Range("견적시작").Offset(i, j).Value
        Next
        i = i + 1
    Loop
    
    Data1.Protect
    MsgBox "견적 내용 수정이 완료되었습니다.", , "수정 완료"
End Sub


