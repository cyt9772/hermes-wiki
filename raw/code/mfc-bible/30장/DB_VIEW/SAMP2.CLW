; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CSplashWnd
LastTemplate=CListView
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "Samp2.h"
LastPage=0

ClassCount=7
Class1=CSamp2App
Class2=CSamp2Doc
Class3=CSamp2View
Class4=CMainFrame

ResourceCount=4
Resource1=IDD_SAMP2_FORM
Resource2=IDD_ABOUTBOX
Class5=CAboutDlg
Class6=CSpListView
Resource3=IDD_DIALOG1
Class7=CSplashWnd
Resource4=IDR_MAINFRAME

[CLS:CSamp2App]
Type=0
HeaderFile=Samp2.h
ImplementationFile=Samp2.cpp
Filter=N

[CLS:CSamp2Doc]
Type=0
HeaderFile=Samp2Doc.h
ImplementationFile=Samp2Doc.cpp
Filter=N
BaseClass=CDocument
VirtualFilter=DC
LastObject=CSamp2Doc

[CLS:CSamp2View]
Type=0
HeaderFile=Samp2View.h
ImplementationFile=Samp2View.cpp
Filter=D
LastObject=IDC_TREE
BaseClass=CFormView
VirtualFilter=VWC

[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T
BaseClass=CFrameWnd
VirtualFilter=fWC
LastObject=CMainFrame



[CLS:CAboutDlg]
Type=0
HeaderFile=Samp2.cpp
ImplementationFile=Samp2.cpp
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
Command1=ID_FILE_OPEN
Command2=ID_FILE_SAVE
Command3=ID_FILE_SAVE_AS
Command4=ID_FILE_MRU_FILE1
Command5=ID_APP_EXIT
Command6=ID_VIEW_TOOLBAR
Command7=ID_VIEW_STATUS_BAR
Command8=ID_APP_ABOUT
CommandCount=8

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

[DLG:IDD_SAMP2_FORM]
Type=1
Class=CSamp2View
ControlCount=2
Control1=IDC_TREE,SysTreeView32,1342242823
Control2=IDC_STATIC,static,1342177294

[TB:IDR_MAINFRAME]
Type=1
Class=?
Command1=ID_FILE_OPEN
Command2=ID_FILE_SAVE
Command3=ID_FILE_PRINT
Command4=ID_APP_ABOUT
CommandCount=4

[CLS:CSpListView]
Type=0
HeaderFile=SpListView.h
ImplementationFile=SpListView.cpp
BaseClass=CListView
Filter=C
LastObject=CSpListView
VirtualFilter=VWC

[DLG:IDD_DIALOG1]
Type=1
Class=?
ControlCount=2
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816

[CLS:CSplashWnd]
Type=0
HeaderFile=Splash.h
ImplementationFile=Splash.cpp
BaseClass=CWnd
LastObject=CSplashWnd

