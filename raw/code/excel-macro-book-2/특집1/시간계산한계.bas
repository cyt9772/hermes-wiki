Attribute VB_Name = "시간계산한계"
Option Explicit

Function TimeDiff(real_Date, plan_Date As Date)
    Dim tmTemp As Date
    Dim intDay As Integer
    Dim sinMin As Single
    
    tmTemp = plan_Date - real_Date
    intDay = Int(Abs(tmTemp))
    sinMin = Abs(tmTemp) - intDay
   
    If tmTemp < 0 Then
        TimeDiff = "- "
        If intDay >= 1 Then
            TimeDiff = TimeDiff & intDay & "일 "
        End If
    Else
        If intDay >= 1 Then TimeDiff = intDay & "일 "
    End If
    TimeDiff = TimeDiff & Format(sinMin, "hh:mm")
End Function


