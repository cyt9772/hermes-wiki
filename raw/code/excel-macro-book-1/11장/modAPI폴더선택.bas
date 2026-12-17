Attribute VB_Name = "modAPI폴더선택"
Option Explicit
'#################################################################################
' 이 모듈은 폴더를 선택하기위해, 윈도우즈 API함수를 사용하여 쉽게 사용할 수 있도록
'   GetDirectory()  이란 새로운 사용자 정의 함수를 만든 모듈입니다.
' API함수의 내용을 자세히 공부하려면 엑셀의 범위를 벗어나므로 복잡하기때문에
' 이 모듈을 그대로 복사해서 사용하도록 하세요.
'
'   GetDirectory(Optional Msg As String, Optional strPath As String)   함수의 사용법
'           - Msg : 폴더를 선택할 창에 나타날 메시지 내용으로 생략하면 "작업 폴더를 선택하세요."로 표시
'           - strPath : 초기 선택될 폴더로 생략할 경우 현재 엑셀 문서가 저장된 폴더가 선택됨
'   (사용예)
'    Dim myDir As String
'    myDirr = GetDirectory()
'                ---  폴더 선택 창에 현재 엑셀 문서가 저장된 폴더가 선택됨
'    GetDirectory("작업폴더선택", "D:\")
'                ---  폴더 선택 창에 메시지 내용이 "작업폴더선택"으로 표시되고, "D:\" 폴더가 선택됨
'#################################################################################

Private Type BrowseInfo   'API함수로 전달될 인수에 대한 구조체(사용자 정의 데이터 타입)
    hOwner As Long        '부모 윈도우
    pidlRoot As Long        ' 루트 폴더 지정
    pszDisplayName As String  ' 디스플레이명을 돌려받기위한 버퍼
    lpszTitle As String       '대화상자의 제목 지정
    ulFlags As Long         '대화상자 옵션. 여러가지 플래그 조합 지정 가능
    lpfnCallback As Long   ' 콜백함수 포인터를 넘겨줌
    lParam As Long         ' 콜백함수로 전달될 사용자 정의값
    iImage As Long          ' 선택한 이미지의 아이콘의 시스템 이미지 리스트상의 인덱스를 리턴함
End Type

'32-bit API 선언
' 폴더를 선택하기위한 폴더 목록 창을 표시하기위한 외부 프로시저 참조(shell32.dll)를 선언함
Private Declare Function SHBrowseForFolder Lib "shell32.dll" _
      Alias "SHBrowseForFolderA" (lpBrowseInfo As BrowseInfo) As Long

' 반환된 번호에 의한 폴더 경로명을 가져오기위한 외부 프로시저 참조(shell32.dll)를 선언함
' 프로시저안의 프로시저 이름을 "SHGetPathFromIDList"로 선언함
Private Declare Function SHGetPathFromIDList Lib "shell32.dll" _
      Alias "SHGetPathFromIDListA" (ByVal pidl As Long, ByVal pszPath As String) As Long

'
Private Declare Function SendMessage Lib "user32" Alias "SendMessageA" _
      (ByVal hWnd As Long, ByVal wMsg As Long, ByVal wParam As Long, ByVal lParam As String) As Long

Private strCurDir As String   '현재 디렉토리

'--//API 함수 'SHGetPathFromIDList'와 'SHBrowseForFolder'를 사용하여
' 폴더 목록명을 반환해주는 함수
Function GetDirectory(Optional Msg As String, Optional strPath As String) As String
    Dim bInfo As BrowseInfo
    Dim path As String
    Dim r As Long, x As Long, pos As Integer
    
    strCurDir = IIf(strPath = "", ThisWorkbook.path, strPath) & vbNullChar
    
    ' Root folder의 위치 지정 - 0인 경우 바탕화면으로 지정됨
    With bInfo
      .hOwner = 0
      .pidlRoot = 0
      .lpszTitle = IIf(Msg = "", "작업 폴더를 선택하세요.", Msg)
      .ulFlags = 7
      .lpfnCallback = GetAddressofFunction(AddressOf BrowseCallbackProc)  'get address of function.
   End With
    
    ' 폴더를 선택하기위한 대화상자를 표시하여 선택한 폴더의 고유 번호를
    ' x로 되돌림
    x = SHBrowseForFolder(bInfo)

    ' 반환된 폴더의 번호에 해당하는 경로명을 되돌리기위한 처리과정
    path = Space$(512)
    r = SHGetPathFromIDList(x, path)
    
    If r Then
        GetDirectory = Left(Trim(path), InStr(Trim(path), vbNullChar) - 1)
    Else
        GetDirectory = ""
    End If
End Function

'---// 선택한 폴더를 윈도우즈에 보내주는 기능을
Private Function BrowseCallbackProc(ByVal hWnd As Long, ByVal uMsg As Long, ByVal lp As Long, ByVal pData As Long) As Long
    Dim lpIDList As Long
    Dim lngRet As Long
    Dim strBuffer As String
    
    On Error Resume Next
       
    Select Case uMsg
        Case 1
            Call SendMessage(hWnd, (&H400 + 102), 1, strCurDir)
        Case 2
            strBuffer = Space$(512)
            lngRet = SHGetPathFromIDList(lp, strBuffer)
            If lngRet = 1 Then
                Call SendMessage(hWnd, (&H400 + 100), 0, strBuffer)
            End If
    End Select
    
    BrowseCallbackProc = 0
End Function

'---// 최초 선택 폴더를 지정하기위해 '콜백함수 포인터(pfnCallback)'의 값을 찾아내기위한 프로시저
Private Function GetAddressofFunction(lngAdd As Long) As Long
    GetAddressofFunction = lngAdd
End Function


