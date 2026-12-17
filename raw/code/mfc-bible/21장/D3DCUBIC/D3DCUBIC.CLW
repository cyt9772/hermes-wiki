; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CD3DCubicView
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "D3DCubic.h"
LastPage=0

ClassCount=5
Class1=CD3DCubicApp
Class2=CD3DCubicDoc
Class3=CD3DCubicView
Class4=CMainFrame

ResourceCount=2
Resource1=IDR_MAINFRAME
Class5=CAboutDlg
Resource2=IDD_ABOUTBOX

[CLS:CD3DCubicApp]
Type=0
HeaderFile=D3DCubic.h
ImplementationFile=D3DCubic.cpp
Filter=N

[CLS:CD3DCubicDoc]
Type=0
HeaderFile=D3DCubicDoc.h
ImplementationFile=D3DCubicDoc.cpp
Filter=N

[CLS:CD3DCubicView]
Type=0
HeaderFile=D3DCubicView.h
ImplementationFile=D3DCubicView.cpp
Filter=C
BaseClass=CView
VirtualFilter=VWC
LastObject=CD3DCubicView

[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T



[CLS:CAboutDlg]
Type=0
HeaderFile=D3DCubic.cpp
ImplementationFile=D3DCubic.cpp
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
Command1=ID_APP_EXIT
Command2=ID_APP_ABOUT
CommandCount=2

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

