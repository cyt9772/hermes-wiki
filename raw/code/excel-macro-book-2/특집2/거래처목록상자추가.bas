Attribute VB_Name = "거래처목록상자추가"
Option Explicit

' 폼에서 입력받은 찾을거래처명으로 거래처목록 시트를 검색하여
' 리스트 컨트롤에 추가한다.
Public Sub cmd찾기_검색(Optional a)
    Dim rngFirst As Range
    Dim rngFind As Range
    Dim rngData As Range
    Dim c As Range
    Dim i As Integer
    
    Set c = Range("거래처시작")
    Set rngData = Range(c.Offset(0, 1), c.Offset(0, 1).End(xlDown))
    Set rngFirst = rngData.Find(Form거래처.txt찾을거래처, Lookat:=xlPart)
    
    If rngFirst Is Nothing Then
        MsgBox "찾는 자료가 없습니다.", , "자료 없슴"
        Form거래처.cmd찾기.Caption = "찾기"
        Exit Sub
    Else
        Set rngFind = rngFirst
        Form거래처.ListBox거래처.AddItem rngFind.Offset(0, -1).Value
        Form거래처.ListBox거래처.Column(1, i) = rngFind.Offset(0, 0).Value
        Form거래처.ListBox거래처.Column(2, i) = rngFind.Offset(0, 9).Value
        Form거래처.ListBox거래처.Column(3, i) = rngFind.Offset(0, 8).Value
        i = i + 1
    End If
    
    Do
        Set rngFind = rngData.FindNext(rngFind)
        If Not rngFind Is Nothing And rngFind.Address > rngFirst.Address Then
            Form거래처.ListBox거래처.AddItem rngFind.Offset(0, -1).Value
            Form거래처.ListBox거래처.Column(1, i) = rngFind.Offset(0, 0).Value
            Form거래처.ListBox거래처.Column(2, i) = rngFind.Offset(0, 9).Value
            Form거래처.ListBox거래처.Column(3, i) = rngFind.Offset(0, 8).Value
            i = i + 1
        Else
            Exit Do
        End If
    Loop
End Sub
