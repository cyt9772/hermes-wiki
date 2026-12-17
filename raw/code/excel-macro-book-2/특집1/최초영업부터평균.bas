Attribute VB_Name = "최초영업부터평균"
Option Explicit

Function 영업평균(범위 As Range) As Long
    ' 범위에서 최초 영업이 일어난 이후부터의
    ' 영업개월수를 구하여 평균을 구함
    ' 영업일 없는 달도 평균에 포함하여 계산함.
    
    Dim c As Range
    Dim intCnt As Integer
    Dim intTot As Integer
    
    intTot = 범위.Cells.Count
    
    For Each c In 범위
        If c.Value <> "" Then Exit For
        intCnt = intCnt + 1
    Next c
    
    영업평균 = Application.WorksheetFunction.Sum(범위) / (intTot - intCnt)
End Function

