; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CWaveInView
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "WaveIn.h"
LastPage=0

ClassCount=5
Class1=CWaveInApp
Class2=CWaveInDoc
Class3=CWaveInView
Class4=CMainFrame

ResourceCount=2
Resource1=IDR_MAINFRAME
Class5=CAboutDlg
Resource2=IDD_ABOUTBOX

[CLS:CWaveInApp]
Type=0
HeaderFile=WaveIn.h
ImplementationFile=WaveIn.cpp
Filter=N
BaseClass=CWinApp
VirtualFilter=AC
LastObject=CWaveInApp

[CLS:CWaveInDoc]
Type=0
HeaderFile=WaveInDoc.h
ImplementationFile=WaveInDoc.cpp
Filter=N
LastObject=CWaveInDoc

[CLS:CWaveInView]
Type=0
HeaderFile=WaveInView.h
ImplementationFile=WaveInView.cpp
Filter=C
BaseClass=CView
VirtualFilter=VWC
LastObject=CWaveInView


[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T




[CLS:CAboutDlg]
Type=0
HeaderFile=WaveIn.cpp
ImplementationFile=WaveIn.cpp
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
Command1=ID_APP_EXIT
Command2=IDM_SOUNDIN_START
Command3=IDM_SOUND_STOP
Command4=ID_VIEW_TOOLBAR
Command5=ID_VIEW_STATUS_BAR
Command6=ID_APP_ABOUT
CommandCount=6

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
Command1=IDM_SOUNDIN_START
Command2=IDM_SOUND_STOP
Command3=ID_APP_ABOUT
CommandCount=3

