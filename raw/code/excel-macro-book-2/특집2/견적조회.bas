Attribute VB_Name = "견적조회"
Option Explicit

Sub sub견적조회(find코드 As String)
    Dim rngData As Range
    Dim c As Range, rngFirst As Range
    Dim Y As Long, X As Long
    Dim i As Integer, j As Integer
    
    Set rngData = Range(Range("발급01"), Range("발급01").End(xlDown))
    Set c = rngData.Find(find코드, Lookat:=xlWhole)
    
    If c Is Nothing Then
        MsgBox "찾는 자료가 없습니다.", , "자료 없슴"
        Exit Sub
    End If
    
    Y = c.Row - Data2.Range("발급01").Row
    
' 작업을 할때 이벤트가 발생하지 않도록 함
   Application.EnableEvents = False
    
    '부가세 유무 기록
     Input1.CheckBox부가세.Value = Range("발급_부가세").Offset(Y, 0).Value
    ' 견적서 주요 내용을 등록
        
    For i = 1 To 14
        Input1.Range("필드" & Format(i, "00")).Value = _
           Range("발급" & Format(i, "00")).Offset(Y, 0).Value
    Next i
    
'견적서 세부 내용에 조회하는 로직
    
    Set rngData = Range(Range("견적세부"), Range("견적세부").End(xlDown))
    Set rngFirst = rngData.Find(find코드, Lookat:=xlWhole)
    Set c = rngFirst
        
    i = 0
    Do
        Input1.Range("견적시작").Offset(i, 0).Value = c.Offset(0, 2).Value
        Input1.Range("견적시작").Offset(i, 3).Value = c.Offset(0, 5).Value
        i = i + 1
        Set c = rngData.FindNext(c)
    Loop While Not c Is Nothing And c.Address > rngFirst.Address

    For j = i + 1 To 20
        Input1.Range("견적시작").Offset(j, 0).Value = ""
        Input1.Range("견적시작").Offset(j, 3).Value = ""
    Next

' 이벤트 기능 되돌림
   Application.EnableEvents = True

End Sub


