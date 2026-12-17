VERSION 5.00
Begin {C62A69F0-16DC-11CE-9E98-00AA00574A4F} Form거래처 
   Caption         =   "거래처 관리 //길벗 출판사"
   ClientHeight    =   4905
   ClientLeft      =   45
   ClientTop       =   435
   ClientWidth     =   7545
   OleObjectBlob   =   "Form거래처.frx":0000
   StartUpPosition =   1  '소유자 가운데
End
Attribute VB_Name = "Form거래처"
Attribute VB_GlobalNameSpace = False
Attribute VB_Creatable = False
Attribute VB_PredeclaredId = True
Attribute VB_Exposed = False
Option Explicit

Private Sub cmd등록_Click()
    If cmd등록.Caption = "새로등록" Then
       Me.cmd수정.Visible = False
       Me.txt코드.Locked = True
    Else
        Call sub등록
        MsgBox "자료가 등록되었습니다."
    End If
    
    Call sub내용지우기
    Me.cmd등록.Caption = "등록"
    Me.txt코드.Value = Application.WorksheetFunction.Max(Range("거래처시작"), Range("거래처시작").End(xlDown)) + 1
    Me.cmd수정.Visible = False
End Sub

Private Sub cmd수정_Click()
    Call sub등록
    Call sub내용지우기
    
    Me.cmd수정.Visible = False
    MsgBox "수정내용이 등록되었습니다."
End Sub

Private Sub cmd우편번호_Click()
    form우편번호.Show
End Sub

Private Sub cmd취소_Click()
    Dim temp As Control
    
    For Each temp In Me.MultiPage1.Pages(1).Item
        If Left(temp.Name, 3) = "txt" Then
            temp = ""
        End If
    Next
    
    Me.txt코드.Locked = False
    Me.cmd수정.Visible = False
    Me.cmd등록.Caption = "새로등록"
End Sub

Private Sub CommandButton2_Click()
    Unload Form거래처
End Sub

Private Sub CommandButton5_Click()
    Unload Form거래처
End Sub

Private Sub ListBox거래처_DblClick(ByVal Cancel As MSForms.ReturnBoolean)
    Dim i As Integer
    Dim find코드 As String
    
    For i = 1 To Me.ListBox거래처.ListCount
        If Me.ListBox거래처.Selected(i - 1) Then
            find코드 = Me.ListBox거래처.List(i - 1, 0)
            
            With Form거래처 '멀티페이지의 2번째 페이지를 지정
                .MultiPage1.Value = 1
                .MultiPage1.SetFocus
                .txt코드 = find코드
            End With
            
            Call sub거래처조회(find코드)
            Exit Sub
        End If
    Next i
End Sub

Private Sub UserForm_KeyPress(ByVal KeyAscii As MSForms.ReturnInteger)
    MsgBox Me.MultiPage1.Value
    If Me.txt코드 = "" Or Me.MultiPage1.Value = 0 Then Exit Sub
    MsgBox "1"
    ActiveControl.BackColor = RGB(255, 255, 0)
    Me.cmd수정.Visible = True
End Sub

' 멀티페이지에서 두번째 탭의 내용이 수정된 경우에 해당 컨트롤의
' 배경색을 노란색으로 지정하고 [수정] 단추를 표시함
Private Sub UserForm_KeyUp(ByVal KeyCode As MSForms.ReturnInteger, ByVal Shift As Integer)
End Sub

Private Sub txt찾을거래처_KeyUp(ByVal KeyCode As MSForms.ReturnInteger, ByVal Shift As Integer)
        Me.cmd찾기.Caption = "찾기"
        Me.txt찾을거래처.BackColor = RGB(255, 255, 0)
        Me.lbl_Msg = "조회 거래처를 수정하셨습니다.!! [찾기]단추를 눌러주세요."
End Sub

' Fins메소드를 이용한 검색
Private Sub cmd찾기_Click()
    Dim i As Long
    
    If cmd찾기.Caption = "삽입" Then
        On Error Resume Next
        For i = 1 To Me.ListBox거래처.ListCount
            If Me.ListBox거래처.Selected(i - 1) Then
                Input1.Range("필드08").Value = Me.ListBox거래처.List(i - 1, 0)
                Input1.ComboBox거래처.Value = Me.ListBox거래처.List(i - 1, 0)
            End If
        Next i
    Else
        cmd찾기.Caption = "삽입"
        Me.ListBox거래처.Clear
        Call cmd찾기_검색
        Me.lbl_Msg = "거래처를 더블클릭하시면 상세조회가 가능합니다."
    End If
    Me.txt찾을거래처.BackColor = RGB(255, 255, 255)
End Sub

Private Sub txt코드_AfterUpdate()
    Dim find코드 As String
    
    find코드 = Me.txt코드
    Call sub거래처조회(find코드)
    Me.cmd수정.Visible = False
    Me.txt코드.BackColor = RGB(255, 255, 255)
End Sub

Private Sub UserForm_Initialize()
    Me.MultiPage1.Value = 0
    With Me.ListBox거래처
        .ColumnCount = 4
        .ColumnWidths = "20;120;50;50"
        .Width = 300
        .ListStyle = fmListStyleOption
    End With
End Sub

