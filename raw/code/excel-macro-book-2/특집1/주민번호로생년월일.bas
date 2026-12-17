Attribute VB_Name = "주민번호로생년월일"
Option Explicit

'-----------------------------------------
'  주민번호를 문자열로 입력받아
'  주민번호 앞 6자리를 각각 발췌하여
'  생년월일을 구하여 날짜 형태로 반환
'-----------------------------------------

Function 생년월일(주민번호 As String)
    Dim strYear As Integer
    Dim strMonth As Integer
    Dim strDay As Integer
        
    If Len(주민번호) < 6 Then
        생년월일 = "입력값 오류!"
        Exit Function
    End If
    
    ' 2000년대 이후 출생자는 주민번호 8번째 자리로
    ' 표시함.
    ' 3이면 2000년 이후 출생 남자
    ' 4이면 2000년 이후 출생 여자
    
    If Mid(주민번호, 8, 1) Like "[3-4]" Then
        strYear = CInt(Left(주민번호, 2)) + 2000
    Else
        strYear = CInt(Left(주민번호, 2)) + 1900
    End If
    
    strMonth = CInt(Mid(주민번호, 3, 2))
    strDay = CInt(Mid(주민번호, 5, 2))
    
    생년월일 = DateSerial(strYear, strMonth, strDay)
    
End Function
