; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CClockServerDoc
LastTemplate=CCmdTarget
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "ClockServer.h"
ODLFile=ClockServer.odl
LastPage=0

ClassCount=7
Class1=CClockServerApp
Class2=CClockServerDoc
Class3=CClockServerView
Class4=CMainFrame

ResourceCount=2
Resource1=IDR_MAINFRAME
Class5=CAboutDlg
Class6=CAppearance
Class7=CTimeZone
Resource2=IDD_ABOUTBOX

[CLS:CClockServerApp]
Type=0
HeaderFile=ClockServer.h
ImplementationFile=ClockServer.cpp
Filter=N

[CLS:CClockServerDoc]
Type=0
HeaderFile=ClockServerDoc.h
ImplementationFile=ClockServerDoc.cpp
Filter=N
BaseClass=CDocument
VirtualFilter=DC
LastObject=CClockServerDoc

[CLS:CClockServerView]
Type=0
HeaderFile=ClockServerView.h
ImplementationFile=ClockServerView.cpp
Filter=C
BaseClass=CView
VirtualFilter=VWC
LastObject=CClockServerView


[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T
LastObject=CMainFrame




[CLS:CAboutDlg]
Type=0
HeaderFile=ClockServer.cpp
ImplementationFile=ClockServer.cpp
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
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_SAVE
Command4=ID_FILE_SAVE_AS
Command5=ID_FILE_MRU_FILE1
Command6=ID_APP_EXIT
Command7=ID_EDIT_UNDO
Command8=ID_EDIT_CUT
Command9=ID_EDIT_COPY
Command10=ID_EDIT_PASTE
Command11=ID_APP_ABOUT
CommandCount=11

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

[CLS:CAppearance]
Type=0
HeaderFile=Appearance.h
ImplementationFile=Appearance.cpp
BaseClass=CCmdTarget
Filter=N
VirtualFilter=C

[CLS:CTimeZone]
Type=0
HeaderFile=TimeZone.h
ImplementationFile=TimeZone.cpp
BaseClass=CCmdTarget
Filter=N
VirtualFilter=C
LastObject=CTimeZone

