Attribute VB_Name = "폴더선택"
Option Explicit

'---------------------------------------------------------------
'   이자료는 John Walkenbach(http://www.j-walk.com/ss/excel/tips/)
'   의 tip을 번역한 것입니다.
'
Public Type BrowseInfo
    hOwner As Long
    pidlRoot As Long
    pszDisplayName As String
    lpszTitle As String
    ulFlags As Long
    lpfn As Long
    lParam As Long
    iImage As Long
End Type

'32-bit API 선언
' 폴더를 선택하기위한 폴더 목록 창을 표시하기위한 외부 프로시저 참조(shell32.dll)를 선언함
Declare Function SHBrowseForFolder Lib "shell32.dll" _
Alias "SHBrowseForFolderA" (lpBrowseInfo As BrowseInfo) As Long

' 반환된 번호에 의한 폴더 경로명을 가져오기위한 외부 프로시저 참조(shell32.dll)를 선언함
' 프로시저안의 프로시저 이름을 "SHGetPathFromIDList"로 선언함
Declare Function SHGetPathFromIDList Lib "shell32.dll" _
Alias "SHGetPathFromIDListA" (ByVal pidl As Long, ByVal pszPath As String) As Long


Sub GetDirStart()
    Dim Msg As String
    Dim strGetFolderName As String
    
    Msg = "작업할 폴더를 선택하세요."
    
    strGetFolderName = GetDirectory(Msg)
    
    If strGetFolderName = "" Then
        Msg = "폴더를 선택하지 않으셨네요."
    Else
        Msg = strGetFolderName
    End If
    
    MsgBox Msg, , "선택 폴더명"
End Sub

Function GetDirectory(Optional Msg) As String
    Dim bInfo As BrowseInfo
    Dim path As String
    Dim r As Long, x As Long, pos As Integer
    
    ' Root folder의 위치 지정 - 바탕화면으로 지정
    bInfo.pidlRoot = 0&
    
    ' 대화상자 제목
    If IsMissing(Msg) Then
        bInfo.lpszTitle = "폴더 선택"
    Else
        bInfo.lpszTitle = Msg
    End If
    
'    ' 반환할 디렉토리 타입
'    bInfo.ulFlags = &H20
    
    ' 폴더를 선택하기위한 대화상자를 표시하여 선택한 폴더의 고유 번호를
    ' x로 되돌림
    x = SHBrowseForFolder(bInfo)

    ' 반환된 폴더의 번호에 해당하는 경로명을 되돌리기위한 처리과정
    path = Space$(512)
    r = SHGetPathFromIDList(ByVal x, ByVal path)
    
    If r Then
        GetDirectory = Trim(path)
    Else
        GetDirectory = ""
    End If
End Function

