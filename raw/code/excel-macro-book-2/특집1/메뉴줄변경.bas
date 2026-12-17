Attribute VB_Name = "메뉴줄변경"
Option Explicit

' 메뉴줄의 끝에 우편번호를 검색을 위한 메뉴를 추가하는
' 처리 과정
Sub intPost()
    Dim cMenu As CommandBar
    ' 워크시트 메뉴 모음 줄을 cMenu에 기억시킴
    Set cMenu = Application.CommandBars("Worksheet Menu Bar")
    
    cMenu.Visible = True
    ' 워크시트 메뉴줄 끝에 '우편번호' 메뉴가 없는 경우 메뉴를 추가함
    If cMenu.Controls(cMenu.Controls.Count).Caption <> "우편번호(&P)" Then
        ' 하위메뉴를 두기위해 팝업 스타일로 메뉴 컨트롤을 추가함
        With cMenu.Controls.Add(Type:=msoControlPopup)
            .Caption = "우편번호(&P)"
            ' 우편번호 메뉴의 하위메뉴로 '우편번호 찾기' 메뉴를 추가하고
            ' 실행 매크로를 'InsertPost'로 지정하고 아이콘 모양을 지정함
            With .Controls.Add(Type:=msoControlButton)
                .Caption = "우편번호찾기(&M)"
                .OnAction = "InsertPost"
                .FaceId = 24
            End With
            With .Controls.Add(Type:=msoControlButton)
                .Caption = "우편메뉴제거(&D)"
                .OnAction = "PostMenuDelete"
                .FaceId = 67
                .BeginGroup = True   ' 메뉴 구분선을 표시함
            End With
        End With
    End If
    
End Sub

Sub PostMenuDelete()
    ' 사용자가 추가한 메뉴를 지우고 원래모양대로 메뉴줄을 Reset시킴
    Application.CommandBars("Worksheet Menu Bar").Reset
End Sub
