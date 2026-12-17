Attribute VB_Name = "수식표시하기"
Option Explicit

'---------------------------
' 입력된 수식을 문자열로 변환하여 표시함
'
Function 수식표시(단일셀 As Range) As String
    Dim strTemp As String
   
    If 단일셀.HasArray Then
        strTemp = "{" & 단일셀.Formula & "}"
        ' 배열 수식이 들어있는 경우 중괄호를 표시함
    ElseIf 단일셀.HasFormula Then
        strTemp = 단일셀.Formula
    Else
        strTemp = "수식이 아닙니다."
    End If
    수식표시 = strTemp
End Function

