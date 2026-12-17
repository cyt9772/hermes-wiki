VERSION 5.00
Begin {C62A69F0-16DC-11CE-9E98-00AA00574A4F} frm행열변환 
   Caption         =   "행열변환 "
   ClientHeight    =   2670
   ClientLeft      =   45
   ClientTop       =   435
   ClientWidth     =   5235
   OleObjectBlob   =   "frm행열변환.frx":0000
   StartUpPosition =   1  '소유자 가운데
End
Attribute VB_Name = "frm행열변환"
Attribute VB_GlobalNameSpace = False
Attribute VB_Creatable = False
Attribute VB_PredeclaredId = True
Attribute VB_Exposed = False


Option Explicit

Private Sub cmd취소_Click()
    Unload frm행열변환
End Sub

Private Sub cmd확인_Click()
    Dim rngSource As Range, rngTarket As Range
    Dim intSort As Integer

    On Error Resume Next
    
    If Me.RefEdit_작업 = "" Or Me.RefEdit_위치 = "" Then
        MsgBox "작업할 범위를 입력해 주세요."
        Err.Clear
        Exit Sub
    End If
    
    On Error GoTo Error_RTN
    
    Set rngSource = Range(Me.RefEdit_작업)
    Set rngTarket = Range(Me.RefEdit_위치)
    
    Application.StatusBar = "작업이 진행 중입니다....."
    
    rngSource.Copy
    rngTarket.Select
    Selection.PasteSpecial Paste:=xlPasteAll, Operation:=xlNone, SkipBlanks:= _
        False, Transpose:=True
    Application.CutCopyMode = False
     
     If Opt오름차순 Then
        intSort = xlAscending
    Else
        intSort = xlDescending
    End If
     
    Selection.Offset(0, 1).Resize(Selection.Rows.Count, Selection.Columns.Count - 1).Select
    ' 왼쪽 한 행을 열머리글로 제외하고 다시 셀 범위를 설정하여 선택함
    Selection.Sort Key1:=Selection.Range("A1"), Order1:=intSort, Header:=xlGuess, _
        OrderCustom:=1, MatchCase:=False, Orientation:=xlLeftToRight, _
        DataOption1:=xlSortNormal
    ' 선택한 범위에 대해 첫번째 행을 기준으로 왼쪽에서 오른쪽 방향으로 정렬함
    
Error_RTN:
    If Err <> 0 Then
        MsgBox Err & "번 오류가 발생하였습니다.", , "오류"
    End If
    
    Application.StatusBar = False
    Unload frm행열변환
End Sub

'Private Sub Opt내림차순_Click()
'    intSort = xlDescending
'End Sub
'
'Private Sub Opt오름차순_Click()
'    intSort = xlAscending
'End Sub

Private Sub UserForm_Initialize()
    Opt오름차순 = True
End Sub

