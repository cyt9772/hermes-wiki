Attribute VB_Name = "우편번호검색"
Option Explicit

Sub InsertPost()
    frm우편번호.Show
End Sub

'-----------------------------------------
' DAO 를 이용한 외부 데이터베이스 사용
' [도구]-[참조]를 통해  Microsoft DAO 3.6 Object Library 가 설치되야함
' Office 2000 - Microsoft DAO 3.6 Object Library
' Office 2000 - Microsoft DAO 3.51 Object Library
' Office 97 - Microsoft DAO 3.0 Object Library
' 을 사용

Sub postMDB()
    Dim dbDataBase As Database
    Dim rstRecordset As Recordset
    Dim i As Long
    Dim strPath As String
    
    Application.StatusBar = "작업을 처리중입니다..."
    Application.Cursor = xlWait
    frm우편번호.lbl_Msg.Caption = "주소를 찾고 있습니다. 잠시만 기다려주세요....."
    frm우편번호.lbl_Msg.ForeColor = RGB(255, 0, 0)
' 변경된 내용과 글꼴색을 반영하기위해 컨트롤을 다시 표시함
    frm우편번호.Repaint

    strPath = ThisWorkbook.Path & "\zipcode.mdb"
    ' Microsoft Jet 데이터베이스에서 Database 개체를
    ' 공유 사용으로 엽니다
    Set dbDataBase = OpenDatabase(strPath, False, False)
    Set rstRecordset = dbDataBase.OpenRecordset( _
        "SELECT zipcode.* FROM zipcode  " & _
        "WHERE SIDO & GUGUN & DONG Like '*" & frm우편번호.txt찾을주소 & "*'", dbOpenSnapshot)
    
    frm우편번호.List목록.Clear
    
    Do While Not rstRecordset.EOF
        With rstRecordset
'            frm우편번호.List목록.AddItem .Fields(0)
'            frm우편번호.List목록.Column(1, i) = .Fields(1) & " " _
'                & .Fields(2) & " " & .Fields(3) & " " & .Fields(4)
' 필드명을 사용하는 형태
            frm우편번호.List목록.AddItem !zipcode
            frm우편번호.List목록.Column(1, i) = !sido & " " _
                & !gugun & " " & !dong & " " & !bunji
            i = i + 1
            rstRecordset.MoveNext
        End With
    Loop
    
' 폼 하단의 메시지 창의 글꼴을 파랑색으로 되돌림
    frm우편번호.lbl_Msg.ForeColor = RGB(0, 0, 255)
    
    Application.Cursor = xlDefault
    ' 커서 모양을 기본 형태로 되돌림
    Application.StatusBar = False
    ' 상태표시줄 내용을 기본으로 되돌림
    frm우편번호.lbl_Msg.Caption = "워크시트에 삽입할 주소들을 선택한 후 " _
            & "[선택]을 누르세요."

' 열었던 데이터베이스들은 프로시저가 종료되기전  종료해 주는 것이 좋다.
    rstRecordset.Close
    dbDataBase.Close
    Set rstRecordset = Nothing
    Set dbDataBase = Nothing
End Sub
