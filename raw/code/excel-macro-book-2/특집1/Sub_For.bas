Attribute VB_Name = "Sub_FOr"
Option Explicit

Sub 판매조회()
    frm판매조회.Show
End Sub

Sub For_Search()
    Dim rngData As Range
    Dim i As Integer
    Dim timeStart As Single
    Dim c As Range

    Set rngData = Range(Range("직원"), Range("직원").End(xlDown))
    ' 검색시간을 확인하기 위해 현재 Timer 값을 titmeStart에 기억시킴
    timeStart = Timer
    
    For Each c In rngData
        If c Like "*" & frm판매조회.txt직원 & "*" Then
            frm판매조회.List명단.AddItem c.Offset(0, -1).Value
            frm판매조회.List명단.Column(1, i) = c.Offset(0, 12).Value
            frm판매조회.List명단.Column(2, i) = c.Offset(0, 13).Value
            i = i + 1
        End If
    Next
    frm판매조회.txt검색시간 = Round(Timer - timeStart, 3) & " 초"
End Sub


