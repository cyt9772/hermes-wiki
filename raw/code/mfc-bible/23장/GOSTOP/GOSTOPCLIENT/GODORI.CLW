; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CChoiceDlg
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "Godori.h"
LastPage=0

ClassCount=14
Class1=CGodoriApp
Class2=CGodoriDoc
Class3=CGodoriView
Class4=CMainFrame

ResourceCount=11
Resource1=IDR_TOOLBAR
Resource2=IDD_CONNECT
Resource3=IDD_GODORI_FORM
Class5=CAboutDlg
Class6=CChildFrame
Class7=CClientSocket
Class8=CData
Resource4=IDD_ABOUTBOX
Class9=CTest
Resource5=IDD_FORMVIEW
Class10=CPlayGame
Resource6=IDR_GODORITYPE
Class11=CGameView
Resource7=IDD_FORMVIEW (English (U.S.))
Class12=CChoiceDlg
Resource8=IDD_PLAYGAME
Class13=CConnectDlg
Resource9=IDD_GAMEVIEW
Class14=CConectDlg
Resource10=IDR_MAINFRAME
Resource11=IDD_CHOICE

[CLS:CGodoriApp]
Type=0
HeaderFile=Godori.h
ImplementationFile=Godori.cpp
Filter=N
LastObject=CGodoriApp

[CLS:CGodoriDoc]
Type=0
HeaderFile=GodoriDoc.h
ImplementationFile=GodoriDoc.cpp
Filter=N
BaseClass=CDocument
VirtualFilter=DC
LastObject=CGodoriDoc

[CLS:CGodoriView]
Type=0
HeaderFile=GodoriView.h
ImplementationFile=GodoriView.cpp
Filter=D
BaseClass=CFormView
VirtualFilter=VWC
LastObject=CGodoriView

[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T
LastObject=CMainFrame
BaseClass=CMDIFrameWnd
VirtualFilter=fWC


[CLS:CChildFrame]
Type=0
HeaderFile=ChildFrm.h
ImplementationFile=ChildFrm.cpp
Filter=M
LastObject=CChildFrame
BaseClass=CMDIChildWnd
VirtualFilter=mfWC

[CLS:CAboutDlg]
Type=0
HeaderFile=Godori.cpp
ImplementationFile=Godori.cpp
Filter=D
LastObject=ID_DISCONNECT
BaseClass=CDialog
VirtualFilter=dWC

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=5
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308480
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889
Control5=IDC_DISPLAY_STATIC,static,1342308352

[MNU:IDR_MAINFRAME]
Type=1
Class=CMainFrame
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_MRU_FILE1
Command4=ID_APP_EXIT
Command5=ID_VIEW_STATUS_BAR
CommandCount=5

[MNU:IDR_GODORITYPE]
Type=1
Class=CGodoriView
Command1=ID_CONNECT
Command2=ID_DISCONNECT
Command3=ID_APP_EXIT
Command4=ID_MAKEROOM
Command5=ID_JOINROOM
Command6=ID_VIEW_STATUS_BAR
Command7=ID_GAMEVIEW
Command8=ID_APP_ABOUT
CommandCount=8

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

[DLG:IDD_GODORI_FORM]
Type=1
Class=CGodoriView
ControlCount=7
Control1=IDC_ROOMLIST,SysListView32,1350631425
Control2=IDC_EDIT1,edit,1082196096
Control3=IDC_CONNECT,button,1073807499
Control4=IDC_HOMEPAGE,static,1342308352
Control5=IDC_STARTGAME,button,1073807499
Control6=IDC_REFRESH,button,1073807499
Control7=IDC_DISCONNECT,button,1073807499

[CLS:CClientSocket]
Type=0
HeaderFile=ClientSocket.h
ImplementationFile=ClientSocket.cpp
BaseClass=CSocket
Filter=N
LastObject=CClientSocket
VirtualFilter=uq

[CLS:CData]
Type=0
HeaderFile=Data.h
ImplementationFile=Data.cpp
BaseClass=CCmdTarget
Filter=N
VirtualFilter=C
LastObject=CData

[CLS:CTest]
Type=0
HeaderFile=Test.h
ImplementationFile=Test.cpp
BaseClass=CDialog
Filter=D
VirtualFilter=dWC
LastObject=CTest

[DLG:IDD_PLAYGAME]
Type=1
Class=CPlayGame
ControlCount=6
Control1=IDC_P1,button,1342177287
Control2=IDC_P2,button,1342177287
Control3=IDC_STATIC,button,1342177287
Control4=IDC_P3,button,1342177287
Control5=IDC_S3,button,1342177287
Control6=IDC_GAMESTART,button,1342242816

[CLS:CPlayGame]
Type=0
HeaderFile=PlayGame.h
ImplementationFile=PlayGame.cpp
BaseClass=CFormView
Filter=D
LastObject=CPlayGame

[DLG:IDD_GAMEVIEW]
Type=1
Class=CGameView
ControlCount=12
Control1=IDC_BUTTON3,button,1342242816
Control2=IDC_P1_STATUS,static,1342308353
Control3=IDC_P1_SCORE,static,1342308353
Control4=IDC_P2_STATUS,static,1342308353
Control5=IDC_P2_SCORE,static,1342308353
Control6=IDC_P3_STATUS,static,1342308353
Control7=IDC_P3_SCORE,static,1342308353
Control8=IDC_BUTTON5,button,1342242816
Control9=IDC_QUIT,button,1342242816
Control10=IDC_P1,static,1342177294
Control11=IDC_P4,static,1342177294
Control12=IDC_P5,static,1342177806

[CLS:CGameView]
Type=0
HeaderFile=GameView.h
ImplementationFile=GameView.cpp
BaseClass=CFormView
Filter=D
LastObject=IDC_QUIT
VirtualFilter=VWC

[DLG:IDD_CHOICE]
Type=1
Class=CChoiceDlg
ControlCount=4
Control1=IDOK,button,1073807361
Control2=IDCANCEL,button,1073807360
Control3=IDC_FIRST,button,1342242816
Control4=IDC_SECOND,button,1342242816

[CLS:CChoiceDlg]
Type=0
HeaderFile=ChoiceDlg.h
ImplementationFile=ChoiceDlg.cpp
BaseClass=CDialog
Filter=D
LastObject=CChoiceDlg
VirtualFilter=dWC

[DLG:IDD_FORMVIEW (English (U.S.))]
Type=1
Class=CConnectDlg
ControlCount=7
Control1=IDC_ID,edit,1350631552
Control2=IDC_PASS,edit,1350631552
Control3=IDC_CONNECT,button,1342242816
Control4=IDC_CANCEL,button,1342242816
Control5=IDC_STATIC,static,1342308352
Control6=IDC_STATIC,static,1342308352
Control7=IDC_STATIC,static,1342308352

[CLS:CConnectDlg]
Type=0
HeaderFile=ConnectDlg.h
ImplementationFile=ConnectDlg.cpp
BaseClass=CDialog
Filter=D
VirtualFilter=dWC
LastObject=CConnectDlg

[DLG:IDD_CONNECT]
Type=1
Class=CConectDlg
ControlCount=7
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_ID,edit,1350631552
Control4=IDC_PASS,edit,1350631584
Control5=IDC_STATIC,static,1342308352
Control6=IDC_STATIC,static,1342308352
Control7=IDC_STATIC,static,1342179342

[DLG:IDD_FORMVIEW]
Type=1
Class=CConnectDlg
ControlCount=0

[CLS:CConectDlg]
Type=0
HeaderFile=ConectDlg.h
ImplementationFile=ConectDlg.cpp
BaseClass=CDialog
Filter=D
VirtualFilter=dWC
LastObject=CConectDlg

[TB:IDR_TOOLBAR]
Type=1
Class=CMainFrame
Command1=ID_CONNECT
Command2=ID_DISCONNECT
Command3=ID_MAKEROOM
Command4=ID_JOINROOM
Command5=ID_APP_ABOUT
CommandCount=5

