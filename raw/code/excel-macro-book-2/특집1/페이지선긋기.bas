Attribute VB_Name = "페이지선긋기"
Option Explicit

Sub PageUnderLine()
    Dim hpGubun As HPageBreak
    Dim endCell As Range
    Dim lngLineStyle As Long
    Dim rngLine As Range
    Dim x As Long, y As Long
    Dim endMsg As String
    
    On Error GoTo Error_RTN
    
    ' 인쇄할 시트나 범위가 Range개체가 아닌 경우에는 선을 그을 수 없으므로
    ' 인쇄할 내용이 Range 개체인지 여부를 확인함
    If TypeName(Selection) <> "Range" Then
        MsgBox "선택하신 내용은 내용이 있는 시트에서만 작동됩니다.", , "영역 선택 오류"
        Exit Sub
    End If
    
    ' 페이지 선을 추가하는 경우에는 선의 모양을 실선으로 처리함
    If MsgBox("매 페이지마다 선을 넣거나 삭제합니다." & vbCr & _
        "선을 넣을경우 [예], 삭제할 경우 [아니오]를 클릭하세요." _
        , vbYesNo, "페이지 라인") = vbYes Then
        lngLineStyle = xlContinuous
        endMsg = "쪽 구분선을 삽입하였습니다."
    Else
        lngLineStyle = xlNone
        endMsg = "쪽 구분선을 제거하였습니다."
    End If
    ' 워크시트에 페이지 구분선이 표시되어있어야만 HPageBreaks 개체가 인식됨
    ActiveSheet.DisplayAutomaticPageBreaks = True
    
    With ActiveSheet
        y = .UsedRange.Rows.Count      ' 전체 행수
        x = .UsedRange.Columns.Count  ' 전체 열수
    End With
    ' 사용된 영역의 가장 하단에 중간굵기의 선을 지정함
    With ActiveSheet.UsedRange.Borders(xlEdgeBottom)
        .LineStyle = lngLineStyle
        If lngLineStyle = xlContinuous Then .Weight = xlMedium
    End With
    ' 수평 쪽 구분선의 개수만큼 반복하여 실행함
    For Each hpGubun In ActiveSheet.HPageBreaks
        ' 수평 구분선이 나타나는 바로 윗행에서 사용된 열만큼을 범위를
        ' rngLine 에 지정하여 수평 쪽 선을 중간 굵기로 삽입함
        Set rngLine = Range(hpGubun.Location.Offset(-1, 0), _
                hpGubun.Location.Offset(-1, x - 1))
                
        With rngLine.Borders(xlEdgeBottom)
            .LineStyle = lngLineStyle
            If lngLineStyle = xlContinuous Then .Weight = xlMedium
        End With
     Next
     
    ActiveSheet.DisplayAutomaticPageBreaks = False
    MsgBox endMsg, , "작업완료"
    Exit Sub
Error_RTN:
    MsgBox Err.Number & "번 에러가 발생하였습니다!", , "에러 발생"
    Err.Clear
End Sub
