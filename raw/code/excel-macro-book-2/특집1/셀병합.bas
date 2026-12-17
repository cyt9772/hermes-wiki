Attribute VB_Name = "Module1"
Option Explicit

Option Base 1

'-------------------------------
' 범위를 지정한 후 실행하면 특정셀의 내용이 한 셀로 취합되면서
' 셀 병합이 이루어짐

Sub 셀병합()
    Dim strMerge() As String, msg As String
    Dim Status As Boolean
    Dim rngSource As Range
    Dim strCont As String
    Dim intUnMerge As Integer
    Dim cnt As Integer
    Dim i As Integer
    Dim cRow As Integer
    
    Application.DisplayAlerts = False
    ' 매크로를 실행하는 동안 특정 경고 메시지의 표시여부를 지정
    
'    If Selection.Areas.Count <> 1 Then
'        MsgBox "범위를 다시 선택해 주세요.", , "범위 오류"
'        Exit Sub
'    End If
    
    Status = False
    msg = "셀 병합할 범위를 입력해 주세요!"
    Do
' 입력된 셀범위가 없거나 [취소]단추를 누른 경우 실행을 중단함
        On Error Resume Next
        Set rngSource = Application.InputBox(msg, "셀병합", Type:=8)
        Err.Clear
        If rngSource Is Nothing Then Exit Sub
    ' 선택된 범위가 Ctrl키를 사용하여 2개이상 선택한 경우
    ' 범위를 다시 선택하게 함
        If rngSource.Areas.Count <> 1 Then
            msg = "2개 이상의 범위 영역이 지정되었습니다." & vbCr & _
                    "범위를 다시 선택해 주세요!"
            Status = True
            Set rngSource = Nothing
        Else: Status = False
        End If
    Loop While Status = True

    
    cnt = rngSource.Cells.Count
    
    ReDim strMerge(cnt)
    cRow = rngSource.Offset(0, 0).Row
    
    For i = 1 To cnt
        strMerge(i) = rngSource.Cells(i).Value
        With rngSource.Cells(i)
            If .Row = cRow Then
                strCont = strCont & .Value & " "
            Else
                strCont = strCont & Chr(10) & .Value & " "
                cRow = .Row
            End If
        End With
    Next
    
    rngSource.Merge
    rngSource.Value = strCont
    
    intUnMerge = MsgBox("다시 되돌릴까요?", vbYesNo, "취소")
    
    If intUnMerge = vbYes Then
        rngSource.unMerge
        For i = 1 To cnt
            rngSource.Cells(i) = strMerge(i)
            rngSource.Cells(i).WrapText = False
        Next i
    End If

    Application.DisplayAlerts = True

End Sub


