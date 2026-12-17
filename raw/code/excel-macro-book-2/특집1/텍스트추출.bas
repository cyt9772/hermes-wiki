Attribute VB_Name = "텍스트추출"
Option Explicit

' 구분자가 텍스트 내에 여러번 나올 경우 몇번째 구분자인가를 정해주면
' 그 구분자 다음에 표시된 문자열을 추출해 주는 함수 입니다.

Function 오른쪽추출(대상 As String, 구분자 As String, 횟수 As Integer) As String
    Dim fString() As String * 1
    Dim i As Integer, cnt As Integer, k As Integer
    Dim sString As String
    
    cnt = Len(대상)
    
    ReDim fString(1 To cnt)
    
    For i = 1 To cnt
        fString(i) = Mid(대상, i, 1)
    Next i
    
    For i = 1 To cnt
        If fString(i) = 구분자 Then
            k = k + 1
            If k = 횟수 Then
                sString = Mid(대상, i + 1, cnt)
                Exit For
            End If
        End If
    Next i
    오른쪽추출 = sString
End Function
