; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CMyWebView
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "MyWeb.h"
LastPage=0

ClassCount=7
Class1=CMyWebApp
Class2=CMyWebDoc
Class3=CMyWebView
Class4=CMainFrame

ResourceCount=7
Resource1=IDD_MYWEB_FORM
Resource2=IDD_ABOUTBOX
Class5=CAboutDlg
Resource3=IDD_LINKBAR
Resource4=IDR_TRAY_MENU
Class6=COpenUrlDlg
Resource5=IDR_MAINFRAME
Class7=CBookmarkDlg
Resource6=IDD_URLDLG
Resource7=IDD_BOOKMARK

[CLS:CMyWebApp]
Type=0
HeaderFile=MyWeb.h
ImplementationFile=MyWeb.cpp
Filter=N

[CLS:CMyWebDoc]
Type=0
HeaderFile=MyWebDoc.h
ImplementationFile=MyWebDoc.cpp
Filter=N

[CLS:CMyWebView]
Type=0
HeaderFile=MyWebView.h
ImplementationFile=MyWebView.cpp
Filter=D
BaseClass=CFormView
VirtualFilter=VWC
LastObject=IDC_EXPLORER1

[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T
BaseClass=CFrameWnd
VirtualFilter=fWC
LastObject=CMainFrame




[CLS:CAboutDlg]
Type=0
HeaderFile=MyWeb.cpp
ImplementationFile=MyWeb.cpp
Filter=D

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=4
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308480
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889

[MNU:IDR_MAINFRAME]
Type=1
Class=CMainFrame
Command1=ID_FILE_OPENURL
Command2=ID_APP_EXIT
Command3=ID_VIEW_TOOLBAR
Command4=ID_VIEW_STATUS_BAR
Command5=ID_VIEW_URLBAR
Command6=ID_VIEW_LINKBAR
Command7=ID_BACK
Command8=ID_NEXT
Command9=ID_STOP
Command10=ID_REFRESH
Command11=ID_HOMEPAGE
Command12=ID_SEARCH
Command13=ID_BOOKMARK
Command14=ID_BOOKMARK_VIEW
Command15=ID_APP_ABOUT
CommandCount=15

[ACL:IDR_MAINFRAME]
Type=1
Class=CMainFrame
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_SAVE
Command4=ID_EDIT_UNDO
Command5=ID_EDIT_CUT
Command6=ID_EDIT_COPY
Command7=ID_EDIT_PASTE
Command8=ID_EDIT_UNDO
Command9=ID_EDIT_CUT
Command10=ID_EDIT_COPY
Command11=ID_EDIT_PASTE
Command12=ID_NEXT_PANE
Command13=ID_PREV_PANE
CommandCount=13

[DLG:IDD_MYWEB_FORM]
Type=1
Class=CMyWebView
ControlCount=1
Control1=IDC_EXPLORER1,{8856F961-340A-11D0-A96B-00C04FD705A2},1342242816

[TB:IDR_MAINFRAME]
Type=1
Class=?
Command1=ID_BACK
Command2=ID_NEXT
Command3=ID_STOP
Command4=ID_REFRESH
Command5=ID_HOMEPAGE
Command6=ID_SEARCH
Command7=ID_BOOKMARK
Command8=ID_PRINT
Command9=ID_ANIMATION
Command10=ID_TRAY_ICON
CommandCount=10

[DLG:IDR_MAINFRAME]
Type=1
Class=CMainFrame
ControlCount=2
Control1=IDC_STATIC,static,1342177806
Control2=IDC_URL_COMBO,ComboBoxEx32,1344340226

[DLG:IDD_LINKBAR]
Type=1
Class=CMyWebView
ControlCount=3
Control1=IDC_STATIC,static,1342308866
Control2=IDC_YAHOO,button,1342275584
Control3=IDC_MFCLINK,button,1342275584

[DLG:IDD_URLDLG]
Type=1
Class=COpenUrlDlg
ControlCount=6
Control1=IDOK,button,1342242827
Control2=IDCANCEL,button,1342242827
Control3=IDC_EDIT_URL,edit,1350631552
Control4=IDC_STATIC,static,1342177283
Control5=IDC_STATIC,static,1342308864
Control6=IDC_STATIC,static,1342308864

[CLS:COpenUrlDlg]
Type=0
HeaderFile=OpenUrlDlg.h
ImplementationFile=OpenUrlDlg.cpp
BaseClass=CDialog
Filter=D
VirtualFilter=dWC
LastObject=COpenUrlDlg

[DLG:IDD_BOOKMARK]
Type=1
Class=CBookmarkDlg
ControlCount=6
Control1=IDOK,button,1342242817
Control2=IDC_STATIC,static,1342177283
Control3=IDC_STATIC,static,1342308864
Control4=IDC_STATIC,static,1342308864
Control5=IDC_BOOKMARK_LIST,SysListView32,1350631425
Control6=IDC_DELETE_ALL,button,1342242816

[CLS:CBookmarkDlg]
Type=0
HeaderFile=BookmarkDlg.h
ImplementationFile=BookmarkDlg.cpp
BaseClass=CDialog
Filter=D
LastObject=CBookmarkDlg
VirtualFilter=dWC

[MNU:IDR_TRAY_MENU]
Type=1
Class=?
Command1=ID_POP_SHOW
Command2=ID_POP_HELP
Command3=ID_POP_ABOUT
Command4=ID_POP_EXIT
CommandCount=4

