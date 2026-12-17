Attribute VB_Name = "Module1"
Option Explicit

Sub Send4sheet()
    Dim MyOlApp As Outlook.Application
    Dim MyItem As MailItem
    Dim MyNameSpace As NameSpace
    Dim MyAttachments As Attachments
    Dim strToMail As String, strBody As String
'    Dim fs As FileSystemObject
    Dim TargetFile As String
    
    
'다음은 새로운 메일 메시지를 만드는 VBA 예제입니다.
'Add 메서드를 사용하여 "bofb@chollian.net"을 받는 사람으로 추가하고 '
' 메시지를 표시합니다.
    
    strToMail = InputBox("전송할 E-mail 주소를 입력하세요", "메일 주소 입력", "bofb@chollian.net")
    If Len(strToMail) = 0 Or InStr(strToMail, "@") = 0 Then
        MsgBox "E-mail 주소가 잘못 되었습니다", , "주소 입력 오류"
        Exit Sub
    End If
    
    strBody = "안녕하세요!" & vbCr & _
                "엑셀 파일을 첨부하여 보내드립니다." & vbCr & _
                " mailto:bofb@chollian.net" & vbCr & _
                " http://www.gilbut.co.kr"
                
' 선택한 시트만 별도로 보내기위한 처리과정
    Application.Cursor = xlWait
    
    TargetFile = ActiveWorkbook.Path & "\Send4Excel.xls"
    
    ActiveSheet.Copy
    
    On Error Resume Next
    Kill TargetFile
    Err.Clear
    
    ActiveWorkbook.SaveAs Filename:=TargetFile
    
    Set MyOlApp = CreateObject("Outlook.Application")
    Set MyNameSpace = MyOlApp.GetNamespace("MAPI")
    MyNameSpace.Logon "MS Exchange 설정", "", True, True
    
    Set MyItem = MyOlApp.CreateItem(olMailItem)
    Set MyAttachments = MyItem.Attachments
    
    MyAttachments.Add TargetFile
    With MyItem
        .Recipients.Add strToMail
        .Subject = "[DSLee] " & ActiveSheet.Name
        .Body = strBody
        .display
'        .Send
    End With
    
    MyNameSpace.Logoff
    MyOlApp.Quit

    Workbooks("Send4Excel.xls").Close
    
'    fs.Deletefile (TargetFile)
    Kill TargetFile
    
    Application.Cursor = xlDefault
    
    Set MyOlApp = Nothing
    Set MyItem = Nothing

End Sub

' 현재 통합문서를 첨부파일로 시스템에 설정된 메일 프로그램에 의해
' 전송하는 프로시저
' 메시지 본문 내용을 작성할 수 없다.

Sub Send4Book()
    If Application.MailSystem <> xlMAPI Then
        MsgBox "Mail system is not Microsoft Mail"
        Exit Sub
    End If
    ActiveWorkbook.SendMail Recipients:="bofb@chollian.net"
End Sub

