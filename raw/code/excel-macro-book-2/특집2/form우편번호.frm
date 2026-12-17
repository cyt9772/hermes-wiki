VERSION 5.00
Begin {C62A69F0-16DC-11CE-9E98-00AA00574A4F} form우편번호 
   Caption         =   "우편번호 찾기 //길벗출판사"
   ClientHeight    =   4965
   ClientLeft      =   45
   ClientTop       =   435
   ClientWidth     =   6465
   OleObjectBlob   =   "form우편번호.frx":0000
   StartUpPosition =   1  '소유자 가운데
End
Attribute VB_Name = "form우편번호"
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
        On Error Resume Next
        For i = 1 To Me.List목록.ListCount
            If Me.List목록.Selected(i - 1) Then
                Form거래처.txt우편번호 = Me.List목록.List(i - 1, 0)
                Form거래처.txt주소 = Me.List목록.List(i - 1, 1)
                Unload form우편번호
                Exit Sub
            End If
        Next i
    End If
    
    str주소 = Me.txt찾을주소.Text
    
    With Me.List목록
        .ColumnCount = 2
        .BoundColumn = 1
        .ListStyle = fmListStyleOption
        .ColumnWidths = 40
    End With
    
' 파일이 현재 폴더에 있는지 검사합니다.
    With Application.FileSearch
        .LookIn = ThisWorkbook.Path
        .Filename = "zipcode.mdb"
        .MatchTextExactly = True
        If .Execute() = 0 Then
            MsgBox " 우편번호 파일이 없습니다." & vbCr & _
                "우편번호 파일(Zipcode.mdb)을 현재 통합문서와 " & _
                "같은 폴더위치에 두어야 실행이 됩니다.", , "파일 오류"
            Exit Sub
        End If
    End With
           
    Call postMDB
    
    If Me.List목록.ListCount >= 1 Then
        Me.List목록.Visible = True
        Me.cmd선택.Caption = "선택"
    Else
        MsgBox "해당 자료가 없어요!"
    End If
End Sub

Private Sub CommandButton1_Click()
    Unload form우편번호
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
