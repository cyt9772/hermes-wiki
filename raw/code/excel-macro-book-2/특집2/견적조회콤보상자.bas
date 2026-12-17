Attribute VB_Name = "견적조회콤보상자"
Option Explicit

' 견적조회시 사용하는 콤보상자의 값을 초기화 시킴
Sub sub견적조회콤보(com조회 As ComboBox)
Attribute sub견적조회콤보.VB_Description = "DSLee이(가) 2002-05-21에 기록한 매크로"
Attribute sub견적조회콤보.VB_ProcData.VB_Invoke_Func = " \n14"
    Dim i As Integer
    Dim c As Range
    
    Set c = Data2.Range("발급01")
            
    With com조회
        .Clear
        .ColumnCount = 3
        .ColumnWidths = "20;120;50"
        .Width = 220
        .ListStyle = fmListStyleOption
    End With
    
    i = 1
    Do While c.Offset(i, 0) <> ""
        com조회.AddItem Data2.Range("발급01").Offset(i, 0).Value
        com조회.Column(1, i - 1) = Data2.Range("발급09").Offset(i, 0).Value
        com조회.Column(2, i - 1) = Data2.Range("발급05").Offset(i, 0).Value
        i = i + 1
    Loop
End Sub
