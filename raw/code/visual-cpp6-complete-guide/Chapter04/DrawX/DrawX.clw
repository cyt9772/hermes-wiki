; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CMoveDlg
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "DrawX.h"
LastPage=0

ClassCount=6
Class1=CDrawXApp
Class2=CDrawXDoc
Class3=CDrawXView
Class4=CMainFrame

ResourceCount=3
Resource1=IDD_ABOUTBOX
Class5=CAboutDlg
Resource2=IDR_MAINFRAME
Class6=CMoveDlg
Resource3=IDD_MOVE

[CLS:CDrawXApp]
Type=0
HeaderFile=DrawX.h
ImplementationFile=DrawX.cpp
Filter=N

[CLS:CDrawXDoc]
Type=0
HeaderFile=DrawXDoc.h
ImplementationFile=DrawXDoc.cpp
Filter=N
BaseClass=CDocument
VirtualFilter=DC
LastObject=ID_RIGHT

[CLS:CDrawXView]
Type=0
HeaderFile=DrawXView.h
ImplementationFile=DrawXView.cpp
Filter=C
BaseClass=CView
VirtualFilter=VWC
LastObject=CDrawXView


[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T
LastObject=ID_MOVE




[CLS:CAboutDlg]
Type=0
HeaderFile=DrawX.cpp
ImplementationFile=DrawX.cpp
Filter=D
LastObject=CAboutDlg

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
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_SAVE
Command4=ID_FILE_SAVE_AS
Command5=ID_FILE_PRINT
Command6=ID_FILE_PRINT_PREVIEW
Command7=ID_FILE_PRINT_SETUP
Command8=ID_FILE_MRU_FILE1
Command9=ID_APP_EXIT
Command10=ID_EDIT_UNDO
Command11=ID_EDIT_CUT
Command12=ID_EDIT_COPY
Command13=ID_EDIT_PASTE
Command14=ID_LEFT
Command15=ID_RIGHT
Command16=ID_MOVE
Command17=ID_VIEW_TOOLBAR
Command18=ID_VIEW_STATUS_BAR
Command19=ID_ORIGINALSIZE
Command20=ID_MAGNIFY
Command21=ID_APP_ABOUT
CommandCount=21

[ACL:IDR_MAINFRAME]
Type=1
Class=CMainFrame
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_SAVE
Command4=ID_FILE_PRINT
Command5=ID_EDIT_UNDO
Command6=ID_EDIT_CUT
Command7=ID_EDIT_COPY
Command8=ID_EDIT_PASTE
Command9=ID_EDIT_UNDO
Command10=ID_EDIT_CUT
Command11=ID_EDIT_COPY
Command12=ID_EDIT_PASTE
Command13=ID_NEXT_PANE
Command14=ID_PREV_PANE
CommandCount=14

[TB:IDR_MAINFRAME]
Type=1
Class=?
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_SAVE
Command4=ID_EDIT_CUT
Command5=ID_EDIT_COPY
Command6=ID_EDIT_PASTE
Command7=ID_FILE_PRINT
Command8=ID_APP_ABOUT
CommandCount=8

[DLG:IDD_MOVE]
Type=1
Class=CMoveDlg
ControlCount=6
Control1=IDC_EDIT1,edit,1350631552
Control2=IDC_EDIT2,edit,1350631552
Control3=IDOK,button,1342242817
Control4=IDCANCEL,button,1342242816
Control5=IDC_STATIC,static,1342308352
Control6=IDC_STATIC,static,1342308352

[CLS:CMoveDlg]
Type=0
HeaderFile=MoveDlg.h
ImplementationFile=MoveDlg.cpp
BaseClass=CDialog
Filter=D
VirtualFilter=dWC
LastObject=CMoveDlg

