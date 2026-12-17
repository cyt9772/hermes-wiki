Attribute VB_Name = "우편번호검색"
Option Explicit

Sub InsertPost()
    form우편번호.Show
End Sub

'-----------------------------------------
' ADO 를 이용한 외부 데이터베이스 사용시
' [도구]-[참조]를 통해  Microsoft ActiveX Data Object Library 가 설치되야합니다.
Sub postMDB()
    Dim adoCn As New ADODB.Connection
    Dim adoRs As New ADODB.Recordset
    Dim i As Long
    Dim strConn As String, sql As String
    
    Application.StatusBar = "작업을 처리중입니다..."
    Application.Cursor = xlWait
    form우편번호.lbl_Msg.Caption = "주소를 찾고 있습니다. 잠시만 기다려주세요....."
    form우편번호.lbl_Msg.ForeColor = RGB(255, 0, 0)
' 변경된 내용과 글꼴색을 반영하기위해 컨트롤을 다시 표시함
    form우편번호.Repaint

    strConn = ThisWorkbook.Path & "\zipcode.mdb"
 
' 데이터베이스를 연결함
    adoCn.Open "Provider=Microsoft.Jet.OLEDB.4.0;Data Source=" & strConn
    sql = "SELECT * FROM zipcode " & _
           "WHERE (SIDO & GUGUN & DONG)  Like '%" & form우편번호.txt찾을주소 & "%'"

'테이블을 오픈하기
    adoRs.Open sql, adoCn
   form우편번호.List목록.Clear

    Do While Not adoRs.EOF
        With adoRs
            form우편번호.List목록.AddItem !zipcode
            form우편번호.List목록.Column(1, i) = !SIDO & " " _
                & !GUGUN & " " & !DONG & " " & !bunji
            i = i + 1
            adoRs.MoveNext
        End With
    Loop
    
' 폼 하단의 메시지 창의 글꼴을 파랑색으로 되돌림
    form우편번호.lbl_Msg.ForeColor = RGB(0, 0, 255)
    
    Application.Cursor = xlDefault
    ' 커서 모양을 기본 형태로 되돌림
    Application.StatusBar = False
    ' 상태표시줄 내용을 기본으로 되돌림
    form우편번호.lbl_Msg.Caption = "워크시트에 삽입할 주소들을 선택한 후 " _
            & "[선택]을 누르세요."

' 열었던 데이터베이스들은 프로시저가 종료되기전  종료해 주는 것이 좋다.
    adoRs.Close
    adoCn.Close
    Set adoRs = Nothing
    Set adoCn = Nothing
End Sub


