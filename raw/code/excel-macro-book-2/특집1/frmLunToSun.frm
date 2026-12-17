VERSION 5.00
Begin {C62A69F0-16DC-11CE-9E98-00AA00574A4F} frmLunToSun 
   Caption         =   "음력<->양력 변환 //길벗"
   ClientHeight    =   3735
   ClientLeft      =   45
   ClientTop       =   435
   ClientWidth     =   5565
   OleObjectBlob   =   "frmLunToSun.frx":0000
   StartUpPosition =   1  '소유자 가운데
End
Attribute VB_Name = "frmLunToSun"
Attribute VB_GlobalNameSpace = False
Attribute VB_Creatable = False
Attribute VB_PredeclaredId = True
Attribute VB_Exposed = False
Option Explicit

' 폼을 이용하여 음역<->양력 변환에 필요한 값들을 입력받음
Private Sub cmd변환_Click()
    Dim InDate As Date, OutDate As Variant
    Dim InY As Integer, InM As Integer, InD As Integer
    Dim InTransOpt As Boolean
    
    If Me.txtInDate = "" Or (Me.optLunar = False And Me.optSun = False) Then
        MsgBox "자료를 입력하세요", , "오류"
        Exit Sub
    End If
    
    InDate = CDate(Me.txtInDate)
    
    InY = Year(InDate)
    InM = Month(InDate)
    InD = Day(InDate)
    
    If Me.optLunar Then
        OutDate = SunToLun(InY, InM, InD)
        Me.lblOutDate = "음력 "
        Me.lblWeek = Choose(Weekday(InDate), "일", "월", "화", "수", "목", "금", "토")
    Else
        OutDate = LunToSun(InY, InM, InD, Me.chkYoonDal)
        Me.lblOutDate = "양력 "
        Me.lblWeek = Choose(Weekday(OutDate), "일", "월", "화", "수", "목", "금", "토")
    End If
    
    If OutDate = 0 And Me.optSun Then Exit Sub
    
    Me.lblOutDate = Me.lblOutDate & OutDate
End Sub

Private Sub CommandButton1_Click()
    Unload frmLunToSun
End Sub

