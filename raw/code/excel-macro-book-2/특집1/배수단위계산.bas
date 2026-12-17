Attribute VB_Name = "배수단위계산"
Option Explicit

'-----------------------------------------------------
'     간격의 배수 단위로 계산이 이루어지도록 처리함.
'-----------------------------------------------------
' VBA를 이용하지않는 경우 Excel 배열식을 이용하여
' 작성 가능

Function 배수단위합계(범위 As Range, 간격 As Integer) As Long
    Dim myCell As Range
    Dim mySum As Long
    Dim cnt As Integer
    
    cnt = 0
    
    For Each myCell In 범위
        If (cnt Mod 간격) = 0 Then
            mySum = mySum + myCell
        End If
        cnt = cnt + 1
    Next
    
    배수단위합계 = mySum
    
'     평균을 구하려면...
'     배수단위합계 = mySum / 2
    
End Function


