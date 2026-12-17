Attribute VB_Name = "Sub_Find"
Option Explicit

Sub Find_Search()
    Dim rngFirst As Range
    Dim rngFind As Range
    Dim rngData As Range
    Dim i As Integer
    Dim timeStart As Single

    Set rngData = Range(Range("직원"), Range("직원").End(xlDown))
    ' 검색시간을 확인하기 위해 현재 Timer 값을 titmeStart에 기억시킴
    timeStart = Timer
    Set rngFirst = rngData.Find(frm판매조회.txt직원, Lookat:=xlWhole)
    
    If rngFirst Is Nothing Then
        MsgBox "찾는 자료가 없습니다.", , "자료 없슴"
        Exit Sub
    Else
        Set rngFind = rngFirst
            frm판매조회.List명단.AddItem rngFind.Offset(0, -1).Value
            frm판매조회.List명단.Column(1, i) = rngFind.Offset(0, 12).Value
            frm판매조회.List명단.Column(2, i) = rngFind.Offset(0, 13).Value
            i = i + 1
    End If
    
    Do
        Set rngFind = rngData.FindNext(rngFind)
        If Not rngFind Is Nothing And rngFind.Address > rngFirst.Address Then
            frm판매조회.List명단.AddItem rngFind.Offset(0, -1).Value
            frm판매조회.List명단.Column(1, i) = rngFind.Offset(0, 12).Value
            frm판매조회.List명단.Column(2, i) = rngFind.Offset(0, 13).Value
            i = i + 1
        Else
     ' 검색에 사용된 경과 시간을 확인하기위해 현재 Timer에서 기억된 시작시간(timeStart)를 뺌
           frm판매조회.txt검색시간 = Round(Timer - timeStart, 3) & " 초"
            Exit Do
        End If
    Loop
End Sub

