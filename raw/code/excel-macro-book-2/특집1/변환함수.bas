Attribute VB_Name = "변환함수"
Option Explicit

Sub 양음력변환()
    frmLunToSun.Show
End Sub

Function LunToSun(LY As Integer, LM As Integer, LD As Integer, LA As Boolean)
    On Error GoTo ErrorLun
    Dim Y As Integer
    Dim T As Long, Y1 As Long, Y2 As Long, i As Integer, SY As Single, SM, SD, SW As Integer
    
    Y = LY - 1900
    Call CalenderData
    T = LD + 49   ' 기준해인 1901년은 음력 1월 1일이 양력보다 49일 늦다
    
    For i = 1 To Y - 1   ' 전해까지의 음력일수를 구한다
        T = T + EM(i, 13)
    Next i
    
    For i = 1 To LM - 1    '전월까지의 음력일수를 계산한다
        T = T + VM(EM(Y, i))
    Next i
    
    If LA = True And EM(Y, LM) < 3 Then   '윤달이 맞는지 확인한다
       MsgBox "이 달은 윤달이 아닙니다."
       CY = 0: CM = 0: CD = 0
       Exit Function
    End If

    If LA = True Then     '윤달인 경우 윤달 일수를 계산한다
       If EM(Y, LM) = 3 Or EM(Y, LM) = 4 Then
          T = T + 29
       Else
          T = T + 30
       End If
    End If
    
    ' 양력이 4년에 한번씩 윤년이 있으므로 계산할 음력해까지
    ' 몇번의 윤년이 있는가 알기위해 음력의 누적일수를 양력 4년 동안의 일수로 나눈 몫을 구한다.
    Y1 = Int(T / 1461)
    T = T - 1461 * Y1
    Y2 = Int(T / 365)
    T = T - 365 * Y2
    SY = 4 * Y1 + Y2 + 1
    
    If SY = 4 * Int(SY / 4) And T > 59 Then   '그 해가 윤년이고 2월 이후인 경우 SW=1
       SW = 1
    Else
       SW = 0
    End If
    
    SM = 1
    Do While (T > MT(SM) + SW)  '남은 음력일수가 양력의 누적월수합보다 크지 않을 때까지 계산하여 양력월을 산출
       SM = SM + 1
    Loop
    
    SD = T - MT(SM - 1) - SW   '양력날짜를 계산하기 위해 남은 일수에서 양력월의 전달까지의 일수합과 윤년인 경우 1를 더 뺀다
    If SY = 4 * Int(SY / 4) And T = 60 Then '윤년이고 2월 마지막 날인 경우
        SD = 29
    End If
    
    CY = SY + 1900: CM = SM: CD = SD
    LunToSun = CY & "-" & CM & "-" & CD
    Exit Function

ErrorLun:
    Exit Function
End Function

Function SunToLun(SY As Integer, SM As Integer, SD As Integer)
    On Error GoTo ErrorSun
    '양력날짜를 음력날짜로 바꾼다
    Dim T As Long
    Dim LY As Single
    Dim LM As Integer
    Dim LD As Integer
    Dim Y As Long
    
    Y = SY - 1900
    Call CalenderData  '음력 데이타를 불러온다
    '양력날짜를 합산한다
    T = 365 * (Y - 1) + MT(SM - 1) + SD + Int(Y / 4)
    
    If SY = 4 * Int(Y / 4) And 30 * SM + SD < 90 Then
       T = T - 1
    End If
    
    T = T - 49 '2001년은 음력이 양력보다 49일 늦으므로 1월 1일을 맞추기 위래 49를 뺀다
    LY = 1
    
    '음력해를 찾는다
    Do While (T > EM(LY, 13))
       T = T - EM(LY, 13)
       LY = LY + 1
    Loop
    
    '음력월을 찾는다
    LM = 1
    Do While (T > VM(EM(LY, LM)))
       T = T - VM(EM(LY, LM))
       LM = LM + 1
    Loop
    LD = T
    CY = LY + 1900: CM = LM: CD = LD
    
    '윤달인지 검사
    If (EM(LY, LM) = 3 Or EM(LY, LM) = 4) And T > 29 Then
       CD = T - 29: CA = True
    ElseIf (EM(LY, LM) = 5 Or EM(LY, LM) = 6) And T > 30 Then
       CD = T - 30: CA = True
    Else: CA = False
    End If
    
    If CA = True Then       '윤달인경우 윤달을 표시하기 위한 조건문
        SunToLun = CY & "-" & CM & "-" & CD & "(윤달)"
        Else
        SunToLun = CY & "-" & CM & "-" & CD
        End If
    Exit Function

ErrorSun:
    Exit Function
End Function

Sub ConvertSun()
    frmLunToSun.Show
End Sub

