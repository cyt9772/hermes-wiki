; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CMainFrame
LastTemplate=generic CWnd
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "Look.h"
LastPage=0

ClassCount=8
Class1=CLookApp
Class2=CLookDoc
Class3=CLookView
Class4=CMainFrame

ResourceCount=4
Resource1=IDR_HTMLTYPE
Resource2=IDR_LOOKTYPE
Class5=CChildFrame
Class6=CAboutDlg
Class7=CPageView
Resource3=IDR_MAINFRAME
Class8=CLogoWnd
Resource4=IDD_ABOUTBOX

[CLS:CLookApp]
Type=0
HeaderFile=Look.h
ImplementationFile=Look.cpp
Filter=N
LastObject=CLookApp

[CLS:CLookDoc]
Type=0
HeaderFile=LookDoc.h
ImplementationFile=LookDoc.cpp
Filter=N
BaseClass=CDocument
VirtualFilter=DC
LastObject=CLookDoc

[CLS:CLookView]
Type=0
HeaderFile=LookView.h
ImplementationFile=LookView.cpp
Filter=C
LastObject=CLookView
BaseClass=CEditView
VirtualFilter=VWC

[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T
BaseClass=CMDIFrameWnd
VirtualFilter=fWC
LastObject=CMainFrame


[CLS:CChildFrame]
Type=0
HeaderFile=ChildFrm.h
ImplementationFile=ChildFrm.cpp
Filter=M


[CLS:CAboutDlg]
Type=0
HeaderFile=Look.cpp
ImplementationFile=Look.cpp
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
Command3=ID_FILE_MRU_FILE1
Command4=ID_APP_EXIT
Command5=ID_VIEW_TOOLBAR
Command6=ID_VIEW_STATUS_BAR
Command7=ID_APP_ABOUT
CommandCount=7

[TB:IDR_MAINFRAME]
Type=1
Class=CMainFrame
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_SAVE
Command4=ID_APP_ABOUT
CommandCount=4

[MNU:IDR_LOOKTYPE]
Type=1
Class=CLookView
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_CLOSE
Command4=ID_FILE_SAVE
Command5=ID_FILE_SAVE_AS
Command6=ID_FILE_MRU_FILE1
Command7=ID_APP_EXIT
Command8=ID_VIEW_TOOLBAR
Command9=ID_VIEW_STATUS_BAR
Command10=ID_WINDOW_NEW
Command11=ID_WINDOW_CASCADE
Command12=ID_WINDOW_TILE_HORZ
Command13=ID_WINDOW_ARRANGE
Command14=ID_WINDOW_CLOSEALL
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

[CLS:CPageView]
Type=0
HeaderFile=PageView.h
ImplementationFile=PageView.cpp
BaseClass=CHtmlView
Filter=C
LastObject=CPageView

[MNU:IDR_HTMLTYPE]
Type=1
Class=?
Command1=ID_VIEW_TOOLBAR
Command2=ID_VIEW_STATUS_BAR
Command3=ID_APP_ABOUT
CommandCount=3

[CLS:CLogoWnd]
Type=0
HeaderFile=LogoWnd.h
ImplementationFile=LogoWnd.cpp
BaseClass=CWnd
Filter=W
LastObject=CLogoWnd
VirtualFilter=WC

