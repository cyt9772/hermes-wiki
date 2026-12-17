; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CMyFileDlg
LastTemplate=CFileDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "diblook.h"
LastPage=0

ClassCount=6
Class1=CDibLookApp
Class2=CAboutDlg
Class3=CDibLookDoc
Class4=CDibLookView
Class5=CMainFrame

ResourceCount=3
Resource1=IDD_MY_FILEDLG
Resource2=IDD_ABOUTBOX
Class6=CMyFileDlg
Resource3=IDR_MAINFRAME

[CLS:CDibLookApp]
Type=0
BaseClass=CWinApp
HeaderFile=DibLook.h
ImplementationFile=DibLook.cpp

[CLS:CAboutDlg]
Type=0
BaseClass=CDialog
HeaderFile=DibLook.cpp
ImplementationFile=DibLook.cpp
LastObject=CAboutDlg

[CLS:CDibLookDoc]
Type=0
BaseClass=CDocument
HeaderFile=DibLookDoc.h
ImplementationFile=DibLookDoc.cpp

[CLS:CDibLookView]
Type=0
BaseClass=CScrollView
HeaderFile=DibLookView.h
ImplementationFile=DibLookView.cpp
Filter=C
VirtualFilter=VWC
LastObject=IDC_PREVIEW

[CLS:CMainFrame]
Type=0
BaseClass=CFrameWnd
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=4
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308480
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889

[TB:IDR_MAINFRAME]
Type=1
Class=?
Command1=ID_FILE_PRINT
Command2=ID_APP_ABOUT
CommandCount=2

[MNU:IDR_MAINFRAME]
Type=1
Class=?
Command1=ID_APP_EXIT
Command2=ID_VIEW_TOOLBAR
Command3=ID_VIEW_STATUS_BAR
Command4=ID_APP_ABOUT
CommandCount=4

[ACL:IDR_MAINFRAME]
Type=1
Class=?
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

[DLG:IDD_MY_FILEDLG]
Type=1
Class=CMyFileDlg
ControlCount=2
Control1=IDC_FRAME,button,1073741831
Control2=IDC_PREVIEW,static,1342308352

[CLS:CMyFileDlg]
Type=0
HeaderFile=MyFileDlg.h
ImplementationFile=MyFileDlg.cpp
BaseClass=CFileDialog
Filter=D
LastObject=CMyFileDlg
VirtualFilter=dWC

