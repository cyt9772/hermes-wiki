; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CScanSpectrogramDoc
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "ScanSpectrogram.h"
LastPage=0

ClassCount=5
Class1=CScanSpectrogramApp
Class2=CScanSpectrogramDoc
Class3=CScanSpectrogramView
Class4=CMainFrame

ResourceCount=2
Resource1=IDR_MAINFRAME
Class5=CAboutDlg
Resource2=IDD_ABOUTBOX

[CLS:CScanSpectrogramApp]
Type=0
HeaderFile=ScanSpectrogram.h
ImplementationFile=ScanSpectrogram.cpp
Filter=N

[CLS:CScanSpectrogramDoc]
Type=0
HeaderFile=ScanSpectrogramDoc.h
ImplementationFile=ScanSpectrogramDoc.cpp
Filter=N
BaseClass=CDocument
VirtualFilter=DC
LastObject=IDM_NARROW

[CLS:CScanSpectrogramView]
Type=0
HeaderFile=ScanSpectrogramView.h
ImplementationFile=ScanSpectrogramView.cpp
Filter=C
BaseClass=CScrollView
VirtualFilter=VWC
LastObject=CScanSpectrogramView


[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T




[CLS:CAboutDlg]
Type=0
HeaderFile=ScanSpectrogram.cpp
ImplementationFile=ScanSpectrogram.cpp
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
Command1=ID_FILE_OPEN
Command2=ID_APP_EXIT
Command3=IDM_PLUS
Command4=IDM_MINUS
Command5=IDM_WIDE
Command6=IDM_NARROW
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
Command1=ID_FILE_OPEN
Command2=IDM_WIDE
Command3=IDM_NARROW
Command4=IDM_PLUS
Command5=IDM_MINUS
Command6=ID_APP_ABOUT
CommandCount=6

