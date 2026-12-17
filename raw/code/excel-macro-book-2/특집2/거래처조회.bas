Attribute VB_Name = "거래처조회"
Option Explicit

Sub 거래처관리()
    Form거래처.Show
End Sub


' 입력된 거래처코드로 해당 상세 자료를 조회할 수 있도록
' 두번째 페이지를 열어 표시함
Sub sub거래처조회(find거래처 As String)
    Dim rngFind As Range
    Dim rngData As Range
    Dim i As Integer
    
    Set rngData = Range(Range("거래처시작"), Range("거래처시작").End(xlDown))
    Set rngFind = rngData.Find(find거래처, Lookat:=xlWhole)
    
    If rngFind Is Nothing Then
        MsgBox "찾는 자료가 없습니다.", , "자료 없슴"
        Exit Sub
    Else
        With Form거래처
            .txt회사명 = rngFind.Offset(0, 1).Value
            .txt사번 = rngFind.Offset(0, 2).Value
            .txt대표 = rngFind.Offset(0, 3).Value
            .txt대표전화 = rngFind.Offset(0, 4).Value
            .txt주소 = rngFind.Offset(0, 5).Value
            .txt우편번호 = rngFind.Offset(0, 6).Value
            .txt업태 = rngFind.Offset(0, 7).Value
            .txt종목 = rngFind.Offset(0, 8).Value
            .txt담당자 = rngFind.Offset(0, 9).Value
            .txt전화 = rngFind.Offset(0, 10).Value
            .txt팩스 = rngFind.Offset(0, 11).Value
            .txt비교 = rngFind.Offset(0, 12).Value
        End With
    End If
End Sub

Sub sub거래처조회_2(find거래처 As String)
    Dim rngFind As Range
    Dim rngData As Range
    Dim i As Integer
    
    Input1.Unprotect
    
    Set rngData = Range(Range("거래처시작"), Range("거래처시작").End(xlDown))
    Set rngFind = rngData.Find(find거래처, Lookat:=xlWhole)
    
    If rngFind Is Nothing Then
        Range("필드09") = ""
        Range("필드10") = ""
        Range("필드11") = ""
        Range("필드12") = ""
        Range("필드13") = ""
        Range("필드14") = ""
    Else
        Range("필드09") = rngFind.Offset(0, 1).Value ' 거래처명
        Range("필드10") = rngFind.Offset(0, 2).Value  '사업자번호
        Range("필드11") = rngFind.Offset(0, 9).Value '참조(거래처담당자)
        Range("필드12") = rngFind.Offset(0, 5).Value  '주소
        Range("필드13") = rngFind.Offset(0, 10).Value  '전화번호
        Range("필드14") = rngFind.Offset(0, 11).Value  '팩스
    End If
    Input1.Protect DrawingObjects:=True, Contents:=True, Scenarios:=True _
        , AllowFiltering:=True

End Sub
