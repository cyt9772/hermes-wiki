; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CWavReadExDoc
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "WavReadEx.h"
LastPage=0

ClassCount=5
Class1=CWavReadExApp
Class2=CWavReadExDoc
Class3=CWavReadExView
Class4=CMainFrame

ResourceCount=2
Resource1=IDR_MAINFRAME
Class5=CAboutDlg
Resource2=IDD_ABOUTBOX

[CLS:CWavReadExApp]
Type=0
HeaderFile=WavReadEx.h
ImplementationFile=WavReadEx.cpp
Filter=N

[CLS:CWavReadExDoc]
Type=0
HeaderFile=WavReadExDoc.h
ImplementationFile=WavReadExDoc.cpp
Filter=N
BaseClass=CDocument
VirtualFilter=DC
LastObject=IDM_MA_FILTERING

[CLS:CWavReadExView]
Type=0
HeaderFile=WavReadExView.h
ImplementationFile=WavReadExView.cpp
Filter=C
BaseClass=CScrollView
VirtualFilter=VWC
LastObject=CWavReadExView


[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T




[CLS:CAboutDlg]
Type=0
HeaderFile=WavReadEx.cpp
ImplementationFile=WavReadEx.cpp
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
Command1=IDM_OPEN
Command2=IDM_SAVE
Command3=ID_APP_EXIT
Command4=IDM_VIEW_PLUS
Command5=IDM_VIEW_MINUS
Command6=IDM_MA_FILTERING
Command7=ID_VIEW_TOOLBAR
Command8=ID_VIEW_STATUS_BAR
Command9=ID_APP_ABOUT
CommandCount=9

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
Command1=IDM_OPEN
Command2=IDM_SAVE
Command3=IDM_VIEW_PLUS
Command4=IDM_VIEW_MINUS
Command5=IDM_MA_FILTERING
Command6=ID_APP_ABOUT
CommandCount=6

