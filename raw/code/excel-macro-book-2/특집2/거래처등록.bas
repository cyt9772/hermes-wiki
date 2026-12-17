Attribute VB_Name = "거래처등록"
Option Explicit

Sub sub등록(Optional a)
    Dim rngFind As Range
    Dim rngData As Range
    Dim i As Integer
    Dim find코드 As String
    
    find코드 = Form거래처.txt코드
    Set rngData = Range(Range("거래처시작"), Range("거래처시작").End(xlDown))
    Set rngFind = rngData.Find(find코드, Lookat:=xlWhole)
    
    If rngFind Is Nothing Then
        ' 신규 등록
        Set rngFind = Range("거래처시작").End(xlDown)
        i = 1
        rngFind.Offset(i, 0).Value = CLng(Form거래처.txt코드)
    End If
        ' 기존 내용 수정
    With Form거래처
        rngFind.Offset(i, 1).Value = .txt회사명
        rngFind.Offset(i, 2).Value = .txt사번
        rngFind.Offset(i, 3).Value = .txt대표
        rngFind.Offset(i, 4).Value = .txt대표전화
        rngFind.Offset(i, 5).Value = .txt주소
        rngFind.Offset(i, 6).Value = .txt우편번호
        rngFind.Offset(i, 7).Value = .txt업태
        rngFind.Offset(i, 8).Value = .txt종목
        rngFind.Offset(i, 9).Value = .txt담당자
        rngFind.Offset(i, 10).Value = .txt전화
        rngFind.Offset(i, 11).Value = .txt팩스
        rngFind.Offset(i, 12).Value = .txt비교
    End With
    ' 서식을 복사
    Set rngData = Range(Range("거래처시작"), Range("거래처시작").End(xlToRight))
    rngData.Copy
    rngFind.Offset(i, 0).PasteSpecial Paste:=xlPasteFormats, Operation:=xlNone, _
        SkipBlanks:=False, Transpose:=False
    Application.CutCopyMode = False
    Cells(1, 1).Select
End Sub

Sub sub내용지우기()
    Dim temp As Control
    
    ' 화면을 지움.
    For Each temp In Form거래처.MultiPage1.Pages(1).Item
        If Left(temp.Name, 3) = "txt" Then
            temp = ""
        End If
    Next
End Sub

