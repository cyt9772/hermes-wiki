Attribute VB_Name = "한글요일표시"
Option Explicit

'-----------------------------------------------------
'     By DSLee ( Date : 01/01/25)
'
'     날짜를 입력받아 한글 요일을 표시함
'-----------------------------------------------------
' VBA를 이용하지않는 경우 Excel 의 Weekday와 choose 함수
' 를 이용하여 작성 가능

Function 한글요일(InDate As Date) As String
    
    Dim intYoil As Integer
    
    intYoil = Weekday(InDate, vbMonday)
    
    Select Case intYoil
        Case 1: 한글요일 = "월요일"
        Case 2: 한글요일 = "화요일"
        Case 3: 한글요일 = "수요일"
        Case 4: 한글요일 = "목요일"
        Case 5: 한글요일 = "금요일"
        Case 6: 한글요일 = "토요일"
        Case 7: 한글요일 = "일요일"
    End Select
    
End Function

