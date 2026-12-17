VERSION 5.00
Begin {C62A69F0-16DC-11CE-9E98-00AA00574A4F} frm우편번호 
   Caption         =   "우편번호 찾기 - DAO를 이용한 외부데이터베이스 이용"
   ClientHeight    =   5010
   ClientLeft      =   45
   ClientTop       =   435
   ClientWidth     =   6495
   OleObjectBlob   =   "frm우편번호.frx":0000
   StartUpPosition =   1  '소유자 가운데
   WhatsThisHelp   =   -1  'True
End
Attribute VB_Name = "frm우편번호"
Attribute VB_GlobalNameSpace = False
Attribute VB_Creatable = False
Attribute VB_PredeclaredId = True
Attribute VB_Exposed = False
Option Explicit

Dim str주소 As String

Private Sub cmd선택_Click()
    Dim i As Long, j As Long
    Dim timeStart  As Single
    
    Me.txt찾을주소.BackColor = RGB(255, 255, 255)
    
    If Me.txt찾을주소 = "" Then Exit Sub
    
    If Me.cmd선택.Caption = "선택" Then
        Range("삽입위치").Select
        On Error Resume Next
        For i = 1 To Me.List목록.ListCount
            If Me.List목록.Selected(i - 1) Then
                ActiveCell.Offset(j, 0) = Me.List목록.List(i - 1, 0)
                ActiveCell.Offset(j, 1) = Me.List목록.List(i - 1, 1)
                j = j + 1
            End If
        Next i
        
        Exit Sub
    End If
    
    str주소 = Me.txt찾을주소.Text
    
    timeStart = Timer
    
    With Me.List목록
        .ColumnCount = 2
        .BoundColumn = 1
        .ListStyle = fmListStyleOption
        .ColumnWidths = 40
        .MultiSelect = fmMultiSelectMulti
    End With
    
    Call postMDB
    
    If Me.List목록.ListCount >= 1 Then
        Me.List목록.Visible = True
        Me.cmd선택.Caption = "선택"
    Else
        MsgBox "해당 자료가 없어요!"
    End If
    Me.txt검색시간 = Round(Timer - timeStart, 3) & " 초"
    
End Sub

Private Sub cmd닫기_Click()
    Unload frm우편번호
End Sub

Private Sub Label3_Click()

End Sub

Private Sub txt찾을주소_KeyUp(ByVal KeyCode As MSForms.ReturnInteger, ByVal Shift As Integer)
    Me.txt찾을주소.BackColor = RGB(255, 255, 0)
    Me.cmd선택.Caption = "찾기"
End Sub

Private Sub UserForm_Initialize()
    Me.List목록.Visible = False
    Me.lbl_Msg.Caption = "검색할 주소의 일부를 입력하세요."
    Me.cmd선택.Caption = "찾기"
End Sub
