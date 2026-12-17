Attribute VB_Name = "오류목록"
Option Explicit

' 오류가발생할때 지정되는 Err 번호의
' 해당 메시지를 출력합니다.

Sub ErrNo_Text()
    Dim index As Long

    ActiveWorkbook.Sheets.Add
    Cells(1, 1) = "Error No."
    Cells(1, 2) = "Error Message"
    
    For index = 1 To 500
        Cells(index + 1, 1) = index
        Cells(index + 1, 2) = Error$(index)
    Next index
    
'    Columns("a:b").AutoFit
End Sub

