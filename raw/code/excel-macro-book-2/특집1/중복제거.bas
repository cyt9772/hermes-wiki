Attribute VB_Name = "Module1"
Option Explicit

Sub UniData()
    Dim inData As Range, outData As Range
    Dim rngTemp As Range, rngK As Range
    Dim i As Integer, cnt As Integer
    
    On Error Resume Next
    Set inData = Application.InputBox("처리할 대상 범위를 지정하세요!", _
            "대상범위", Type:=8)
    
    If inData Is Nothing Then Exit Sub
        
    Set outData = Application.InputBox( _
            "결과를 출력할 시작셀을 지정하세요!", "출력셀", Type:=8)
    
    If outData Is Nothing Then Exit Sub
    
    For Each rngTemp In inData
        Set rngK = Range(outData, outData.End(xlDown)).Find( _
                rngTemp, LookIn:=xlValues, lookat:=xlWhole)
            
        If rngK Is Nothing Then
            outData.Offset(i, 0) = rngTemp
            i = i + 1
        End If
    Next rngTemp
    
    outData.Select
    
End Sub
