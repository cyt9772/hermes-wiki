Attribute VB_Name = "Module1"
Option Explicit

' 메뉴줄의 끝에 추가기능 사용을 위한 메뉴추가
Sub Add_Menu()
    Dim cMenu As CommandBar
    ' 워크시트 메뉴 모음 줄을 cMenu에 기억시킴
    Set cMenu = Application.CommandBars("Worksheet Menu Bar")
    
    cMenu.Visible = True
    If cMenu.Controls(cMenu.Controls.Count).Caption <> "추가기능(&A)" Then
        ' 하위메뉴를 두기위해 팝업 스타일로 메뉴 컨트롤을 추가함
        With cMenu.Controls.Add(Type:=msoControlPopup)
            .Caption = "추가기능(&A)"
            ' 우편번호 메뉴의 하위메뉴로 '우편번호 찾기' 메뉴를 추가하고
            ' 실행 매크로를 'InsertPost'로 지정하고 아이콘 모양을 지정함
            With .Controls.Add(Type:=msoControlButton)
                .Caption = "우편번호찾기(&M)"
                .OnAction = "InsertPost"
                .FaceId = 24
            End With
            With .Controls.Add(Type:=msoControlButton)
                .Caption = "양력↔음력(&L)"
                .OnAction = "양음력변환"
                .FaceId = 25
                .BeginGroup = True   ' 메뉴 구분선을 표시함
            End With
            With .Controls.Add(Type:=msoControlButton)
                .Caption = "파일목록추가(&F)"
                .OnAction = "FileList"
                .FaceId = 643
                .BeginGroup = True   ' 메뉴 구분선을 표시함
            End With
            With .Controls.Add(Type:=msoControlButton)
                .Caption = "페이지하단선넣기(&N)"
                .OnAction = "PageUnderLine"
                .FaceId = 251
                .BeginGroup = True   ' 메뉴 구분선을 표시함
            End With
        End With
    End If
    
End Sub
