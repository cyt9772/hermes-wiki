Attribute VB_Name = "우편번호검색"
Option Explicit

Sub InsertPost()
    frm우편번호.Show
End Sub

'-----------------------------------------
' ADO 를 이용한 외부 데이터베이스 사용시
' [도구]-[참조]를 통해  Microsoft ActiveX Data Object Library 가 설치되야합니다.
' Office 2002 - Microsoft ActiveX Data Objects 2.6 Library
' Office 2000 - Microsoft ActiveX Data Objects 2.5 Library
' Office 97 - Microsoft ActiveX Data Objects 2.0~2.1 Library

Sub postMDB()
    Dim adoCn As New ADODB.Connection
    Dim adoRs As New ADODB.Recordset
    Dim i As Long
    Dim strConn As String, sql As String
    
'ADO의 Connection 개체를 사용하기 위해서 변수의 데이터 형식을
'ADODB.Connection 이라고 선언했다. 비주얼 베이직에서
'ADO에 대한 참조를 프로젝트 메뉴의 참조에서 설정했기 때문에
'선언문에서 ADODB를 제외하고 Connection 이라고 선언해도 무관하다.
'만약 한 프로젝트 내에서 DAO(Data Access Object)와 ADO(ActiveX Data Object)를
'함께 사용하고 있다면 DAO의 Recordset과 ADO의 Recordset의 구별이
'모호하기 때문에 ADODB를 반드시 기술해야 하며, 그 외의 경우에는
'Connection 만 기술해도 된다.
   
    Application.StatusBar = "작업을 처리중입니다..."
    Application.Cursor = xlWait
    frm우편번호.lbl_Msg.Caption = "주소를 찾고 있습니다. 잠시만 기다려주세요....."
    frm우편번호.lbl_Msg.ForeColor = RGB(255, 0, 0)
' 변경된 내용과 글꼴색을 반영하기위해 컨트롤을 다시 표시함
    frm우편번호.Repaint

    strConn = ThisWorkbook.Path & "\zipcode.mdb"

' 데이터베이스를 연결함
' ConnectionString은 데이터베이스에 접속하기 위한 정보들을 지정하는 속성이며,
' 이 값에 따라 ODBC 드라이버를 사용하게 될지, OLE DB Provider를 사용하게
' 될지를 결정하며, 접속할 데이터베이스와 서버, 그리고 접속 권한을 가진
' 사용자 ID와 암호를 지정할 수 있다.


    adoCn.Open "Provider=Microsoft.Jet.OLEDB.4.0;Data Source=" & strConn
' Office 2002 의 OLEDB Version은 4.00.00
' Office 2000 의 OLEDB Version은 3.51
'------------------
' SQL Server를 사용하는 경우, 서버의 이름이나 IP 주소를 이용하여
' Provider 등을 변경하여 지정한다.
' adoCn.Open "Provider=SQLOLEDB;Server=서버이름 또는 IP 주소;database=데이터베이스명;UID=사용자아이디;PWD=패스워드"
' adoCn.Open "Provider=SQLOLEDB;Server=194.124.1.2;database=newhorizon;UID=sa;PWD=nh"
'-------------------

    sql = "SELECT * FROM zipcode " & _
           "WHERE (SIDO & GUGUN & DONG)  Like '%" & frm우편번호.txt찾을주소 & "%'"

'테이블을 오픈하기
    adoRs.Open sql, adoCn
'    테이블 오픈을 Execute메소드를 이용해도 된다.
'    Set adoRs = adoCn.Execute(sql)

   frm우편번호.List목록.Clear

    Do While Not adoRs.EOF
        With adoRs
            frm우편번호.List목록.AddItem !zipcode
            frm우편번호.List목록.Column(1, i) = !SIDO & " " _
                & !GUGUN & " " & !DONG & " " & !bunji
'            필드명을 느낌표(!)로 구분하여 사용할 수 있고 Fields 속성을 이용할 수도 있다.
'            frm우편번호.List목록.AddItem .Fields(0)
'            frm우편번호.List목록.Column(1, i) = .Fields(1) & " " _
'                & .Fields(2) & " " & .Fields(3) & " " & .Fields(4)
            i = i + 1
            adoRs.MoveNext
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
    adoRs.Close
    adoCn.Close
    Set adoRs = Nothing
    Set adoCn = Nothing
End Sub
