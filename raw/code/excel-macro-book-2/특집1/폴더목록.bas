Attribute VB_Name = "폴더목록"
Option Explicit

'-----------------------------------------------
' 지정한 폴더의 파일을 검색하여 시트에 출력하기
' 출력된 파일명에 해당 파일 하이퍼링크 걸기

Sub FileList()
    Dim MyDir
    Dim MyFile As String
    Dim i As Integer
    Dim fs As Object
    
'    MyDir = InputBox("검색할 폴더의 경로명을 입력해 주세요." & _
'        vbCrLf & "예) C:\My Documents", "경로명 입력")
    
    MyDir = GetDirectory("검색할 폴더의 경로명을 입력해 주세요.")
    
    If MyDir = "" Then
        MsgBox "폴더를 선택하지 않으셨네요.", , "오류"
        Exit Sub
    End If
    
    MyFile = "*.xls; *.xla; *.xlt"
    
    ActiveWorkbook.Sheets.Add
    Cells(1, 1) = MyDir & "의 파일 목록"
    Cells(2, 1) = "검색 파일 형식 : " & MyFile
    
    Set fs = Application.FileSearch
    
    ' FileSearch 속성을 사용하여 파일을 검색
    With fs
       .NewSearch           ' 검색조건을 유지하는 메소드
       .LookIn = MyDir      ' 검색할 폴더를 지정
       .Filename = MyFile   ' 검색할 파일명을 지정
       .SearchSubFolders = False    ' 하위 폴더를 검색할지 설정
       .Execute SortBy:=msoSortByFileName, sortorder:=msoSortOrderAscending
             ' 실행을 하고 그 결과를 파일명 오름차순으로 정렬
             
       For i = 1 To .FoundFiles.Count
         ' FoundFiles 컬렉션은 검색된 파일 개체를 의미
         With ActiveSheet.Cells(4, 1)
           .Offset(i, 0) = Mid(fs.FoundFiles(i), Len(MyDir) + 2, Len(fs.FoundFiles(i)))
                     ' fs.FoundFiles(i)검색된 파일의 경로명과 파일명을 표시함
                     ' 파일명만 표시하기위해 Mid 함수 이용
           ActiveSheet.Hyperlinks.Add Anchor:=.Offset(i, 0), _
                    Address:=fs.FoundFiles(i)
           .Offset(i, 1) = FileLen(fs.FoundFiles(i))            ' 검색된 파일의 크기
           .Offset(i, 2) = FileDateTime(fs.FoundFiles(i))   ' 검색된 파일의 작성 날짜
        End With
      Next i
    End With
    Cells(4, 1).CurrentRegion.Columns.AutoFit
End Sub





