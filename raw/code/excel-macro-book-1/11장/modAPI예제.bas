Attribute VB_Name = "modAPI예제"
Option Explicit

Private Type BrowseInfo
    hOwner As Long
    pidlRoot As Long
    pszDisplayName As String
    lpszTitle As String
    ulFlags As Long
    lpfnCallback As Long
    lParam As Long
    iImage As Long
End Type

Private Declare Function SHBrowseForFolder Lib "shell32.dll" _
             Alias "SHBrowseForFolderA" (lpBrowseInfo As BrowseInfo) As Long

Sub test()
   Dim bInfo As BrowseInfo
   
   MsgBox "선택하신 폴더는 : " & SHBrowseForFolder(bInfo)
End Sub

