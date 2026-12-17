; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CCapturePrintView
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "CapturePrint.h"
LastPage=0

ClassCount=5
Class1=CCapturePrintApp
Class2=CCapturePrintDoc
Class3=CCapturePrintView
Class4=CMainFrame

ResourceCount=2
Resource1=IDR_MAINFRAME
Class5=CAboutDlg
Resource2=IDD_ABOUTBOX

[CLS:CCapturePrintApp]
Type=0
HeaderFile=CapturePrint.h
ImplementationFile=CapturePrint.cpp
Filter=N

[CLS:CCapturePrintDoc]
Type=0
HeaderFile=CapturePrintDoc.h
ImplementationFile=CapturePrintDoc.cpp
Filter=N

[CLS:CCapturePrintView]
Type=0
HeaderFile=CapturePrintView.h
ImplementationFile=CapturePrintView.cpp
Filter=C
BaseClass=CView
VirtualFilter=VWC
LastObject=CCapturePrintView

[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T
LastObject=ID_SCREEN_CAPTURE




[CLS:CAboutDlg]
Type=0
HeaderFile=CapturePrint.cpp
ImplementationFile=CapturePrint.cpp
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
Command1=ID_SCREEN_CAPTURE
Command2=ID_FILE_PRINT
Command3=ID_FILE_PRINT_PREVIEW
Command4=ID_FILE_PRINT_SETUP
Command5=ID_FILE_MRU_FILE1
Command6=ID_APP_EXIT
Command7=ID_APP_ABOUT
CommandCount=7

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

