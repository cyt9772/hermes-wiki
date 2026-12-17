; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CAboutDlg
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "Zoom.h"
LastPage=0

ClassCount=5
Class1=CZoomApp
Class2=CZoomDoc
Class3=CZoomView
Class4=CMainFrame

ResourceCount=2
Resource1=IDR_MAINFRAME
Class5=CAboutDlg
Resource2=IDD_ABOUTBOX

[CLS:CZoomApp]
Type=0
HeaderFile=Zoom.h
ImplementationFile=Zoom.cpp
Filter=N
LastObject=CZoomApp

[CLS:CZoomDoc]
Type=0
HeaderFile=ZoomDoc.h
ImplementationFile=ZoomDoc.cpp
Filter=N

[CLS:CZoomView]
Type=0
HeaderFile=ZoomView.h
ImplementationFile=ZoomView.cpp
Filter=C
BaseClass=CView
VirtualFilter=VWC
LastObject=CZoomView

[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T
LastObject=CMainFrame



[CLS:CAboutDlg]
Type=0
HeaderFile=Zoom.cpp
ImplementationFile=Zoom.cpp
Filter=D
BaseClass=CDialog
VirtualFilter=dWC
LastObject=IDC_IE_EXIT

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=10
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308480
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889
Control5=IDC_HOMEPAGE,button,1342242816
Control6=IDC_URL,edit,1350631552
Control7=IDC_STATIC,static,1342308352
Control8=IDC_NUMBER,edit,1350631552
Control9=IDC_STATIC,static,1342308352
Control10=IDC_IE_EXIT,button,1342242816

[MNU:IDR_MAINFRAME]
Type=1
Class=CMainFrame
Command1=ID_APP_EXIT
Command2=ID_VIEW_STATUS_BAR
Command3=ID_APP_ABOUT
CommandCount=3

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

