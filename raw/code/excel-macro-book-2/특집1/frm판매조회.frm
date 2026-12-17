VERSION 5.00
Begin {C62A69F0-16DC-11CE-9E98-00AA00574A4F} frm판매조회 
   Caption         =   "판매조회"
   ClientHeight    =   4335
   ClientLeft      =   45
   ClientTop       =   435
   ClientWidth     =   6585
   OleObjectBlob   =   "frm판매조회.frx":0000
   StartUpPosition =   1  '소유자 가운데
End
Attribute VB_Name = "frm판매조회"
Attribute VB_GlobalNameSpace = False
Attribute VB_Creatable = False
Attribute VB_PredeclaredId = True
Attribute VB_Exposed = False
Option Explicit

Private Sub cmd닫기_Click()
    Unload Me
End Sub

Private Sub cmd찾기_Click()
    If Me.OptionFind Then
        Call Find_Search
    Else
        Call For_Search
    End If
End Sub

Private Sub List명단_Click()

End Sub

Private Sub UserForm_Initialize()
    ' 목록 상자의 속성을 지정함
    With Me.List명단
        .ColumnCount = 3   ' 2개의 열로 구성
        .BoundColumn = 1
        .ListStyle = fmListStyleOption
        .ColumnWidths = "70;100;20"  ' 열 폭을 지정
        
        .MultiSelect = fmMultiSelectMulti   ' 복수 항목을 선택할 수 있도록 지정
    End With
End Sub
