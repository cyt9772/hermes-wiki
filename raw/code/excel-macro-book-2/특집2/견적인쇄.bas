Attribute VB_Name = "견적인쇄"
Option Explicit

Sub sub견적인쇄(find코드 As Long)
    Dim rngData As Range
    Dim c As Range, rngFirst As Range
    Dim Y As Long, X As Long
    Dim i As Integer, j As Integer
    
    Report2.Unprotect
        
    Set rngData = Range(Range("발급01"), Range("발급01").End(xlDown))
    Set c = rngData.Find(find코드, Lookat:=xlWhole)
    
    If c Is Nothing Then
        MsgBox "찾는 자료가 없습니다.", , "자료 없슴"
        Exit Sub
    End If
        
    Y = c.Row - Data2.Range("발급01").Row
    
    ' 견적서 주요 내용을 등록
    For i = 1 To 14
        Report2.Range("인쇄" & Format(i, "00")).Value = _
            Data2.Range("발급" & Format(i, "00")).Offset(Y, 0).Value
    Next i
                
'견적서 세부 내용에 등록하는 로직
    Set rngData = Range(Range("견적세부"), Range("견적세부").End(xlDown))
    Set c = rngData.Find(find코드, Lookat:=xlWhole)
    Set rngFirst = c
    
    i = 0
    Do
        Range("견적출력").Offset(i, 0).Value = c.Offset(0, 3).Value
        Range("견적출력").Offset(i, 2).Value = c.Offset(0, 5).Value
        Range("견적출력").Offset(i, 3).Value = c.Offset(0, 6).Value
        Range("견적출력").Offset(i, 4).Value = c.Offset(0, 7).Value
        Range("견적출력").Offset(i, 5).Value = c.Offset(0, 8).Value
        i = i + 1
        Set c = rngData.FindNext(c)
    Loop While Not c Is Nothing And c.Address > rngFirst.Address
    
     For j = i + 1 To 20
        Range("견적출력").Offset(j, 0).Value = ""
        Range("견적출력").Offset(j, 2).Value = ""
        Range("견적출력").Offset(j, 3).Value = ""
        Range("견적출력").Offset(j, 4).Value = ""
        Range("견적출력").Offset(j, 5).Value = ""
    Next
    
    Report2.Protect
    Report2.Visible = xlSheetVisible
    Report2.PrintPreview
End Sub
