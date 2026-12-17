; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CHelpDlg
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "HelpTest.h"
LastPage=0

ClassCount=8
Class1=CHelpTestApp
Class2=CHelpTestDoc
Class3=CHelpTestView
Class4=CMainFrame
Class7=CAboutDlg

ResourceCount=4
Resource1=IDR_HELPTETYPE
Resource2=IDD_ABOUTBOX
Class5=CChildFrame
Class6=CLeftView
Resource3=IDR_MAINFRAME
Class8=CHelpDlg
Resource4=IDD_DIALOG_HELP

[CLS:CHelpTestApp]
Type=0
HeaderFile=HelpTest.h
ImplementationFile=HelpTest.cpp
Filter=N
LastObject=CHelpTestApp

[CLS:CHelpTestDoc]
Type=0
HeaderFile=HelpTestDoc.h
ImplementationFile=HelpTestDoc.cpp
Filter=N

[CLS:CHelpTestView]
Type=0
HeaderFile=HelpTestView.h
ImplementationFile=HelpTestView.cpp
Filter=C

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

[CLS:CLeftView]
Type=0
HeaderFile=LeftView.h
ImplementationFile=LeftView.cpp
Filter=T
LastObject=CLeftView

[CLS:CAboutDlg]
Type=0
HeaderFile=HelpTest.cpp
ImplementationFile=HelpTest.cpp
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
Command3=ID_FILE_PRINT_SETUP
Command4=ID_FILE_MRU_FILE1
Command5=ID_APP_EXIT
Command6=ID_VIEW_TOOLBAR
Command7=ID_VIEW_STATUS_BAR
Command8=ID_WINDOW_SPLIT
Command9=ID_VIEW_SMALLICON
Command10=ID_VIEW_LARGEICON
Command11=ID_VIEW_LIST
Command12=ID_VIEW_DETAILS
Command13=ID_VIEW_BYNAME
Command14=ID_VIEW_AUTOARRANGE
Command15=ID_VIEW_LINEUP
Command16=ID_HELP_FINDER
Command17=ID_APP_ABOUT
Command18=IDM_DIALOG_HELP
CommandCount=18

[TB:IDR_MAINFRAME]
Type=1
Class=CMainFrame
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_SAVE
Command4=ID_EDIT_CUT
Command5=ID_EDIT_COPY
Command6=ID_EDIT_PASTE
Command7=ID_FILE_PRINT
Command8=ID_APP_ABOUT
Command9=ID_CONTEXT_HELP
Command10=ID_VIEW_SMALLICON
Command11=ID_VIEW_LARGEICON
Command12=ID_VIEW_LIST
Command13=ID_VIEW_DETAILS
CommandCount=13

[MNU:IDR_HELPTETYPE]
Type=1
Class=CHelpTestView
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_CLOSE
Command4=ID_FILE_SAVE
Command5=ID_FILE_SAVE_AS
Command6=ID_FILE_PRINT
Command7=ID_FILE_PRINT_PREVIEW
Command8=ID_FILE_PRINT_SETUP
Command9=ID_FILE_MRU_FILE1
Command10=ID_APP_EXIT
Command11=ID_EDIT_UNDO
Command12=ID_EDIT_CUT
Command13=ID_EDIT_COPY
Command14=ID_EDIT_PASTE
Command15=ID_VIEW_TOOLBAR
Command16=ID_VIEW_STATUS_BAR
Command17=ID_WINDOW_NEW
Command18=ID_WINDOW_CASCADE
Command19=ID_WINDOW_TILE_HORZ
Command20=ID_WINDOW_ARRANGE
Command21=ID_HELP_FINDER
Command22=ID_APP_ABOUT
Command23=IDM_DIALOG_HELP
CommandCount=23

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
Command15=ID_CONTEXT_HELP
Command16=ID_HELP
CommandCount=16

[CLS:CHelpDlg]
Type=0
HeaderFile=HelpDlg.h
ImplementationFile=HelpDlg.cpp
BaseClass=CDialog
Filter=D
LastObject=IDC_BUTTON_HELP
VirtualFilter=dWC

[DLG:IDD_DIALOG_HELP]
Type=1
Class=CHelpDlg
ControlCount=3
Control1=IDOK,button,1342242817
Control2=IDC_BUTTON_HELP,button,1342242816
Control3=IDC_STATIC,static,1342308352

