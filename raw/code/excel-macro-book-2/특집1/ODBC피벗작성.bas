Attribute VB_Name = "Module1"
Option Explicit

Sub PivotFromQuery()
    ' 피벗 테이블 보고서의 캐시를
    ' 나타내는 PivotCache 개체 변수 선언
    Dim PCache As PivotCache
    Dim PTable As PivotTable   ' 피벗테이블 개체 선언
    Dim stFilePath As String
    
    
    Application.DisplayAlerts = False  ' 경고 메시지 창의 표시를 중단함
    ' 피벗결과 Sheet가 없는 경우 에러가 발생하면 다음 문장으로 이동함
    On Error Resume Next
    Worksheets("피벗결과").Delete
    On Error GoTo 0               ' 발생한 오류를 지움
    Application.DisplayAlerts = True
    ' 피벗테이블 캐시에 외부 데이터 자료를 원본으로하여 피벗테이블을 작성
    Set PCache = ActiveWorkbook.PivotCaches.Add(SourceType:=xlExternal)
    ' 외부테이터의 원본을 (Access 파일의 위치) 지정
    stFilePath = "ODBC;DSN=MS Access Database;DBQ=" & _
                ThisWorkbook.Path & "\Northwind.mdb"
    
    With PCache
         .Connection = stFilePath   ' Connection 속성을 이용하여 Access 파일에 연결함
         .CommandText = "Select * From Orders"    ' Orders 테이블을 데이터원본으로 지정
    End With
    
    Worksheets.Add.Name = "피벗결과"     ' 워크시트를 추가하여 시트명을 지정
    ' 피벗테이블 캐시를 기초로 새로운 피벗테이블을 작성
    Set PTable = PCache.CreatePivotTable(TableDestination:=Worksheets("피벗결과") _
                 .Range("a1"), TableName:="피벗테이블")
        
    ' 피벗테이블에 쪽, 행, 열, 데이터필드를 추가
    With PTable
         .PivotFields("ShipVia").Orientation = xlPageField
         .PivotFields("OrderDate").Orientation = xlRowField
         .PivotFields("EmployeeID").Orientation = xlColumnField
         .PivotFields("Freight").Orientation = xlDataField
         .PivotFields("ShipName").Orientation = xlDataField
    End With
    ' OrderDate 필드를 그룹화하기위해 OrderDate 필드 레이블명만 선택
    ActiveSheet.PivotTables(1).PivotSelect "OrderDate", xlLabelOnly
    ' OrderDate 을 월 단위로 그룹화
    Selection.Group Start:=True, End:=True, Periods:=Array(False, False, False, _
        False, True, False, False)
    Range("a1").Select
End Sub


