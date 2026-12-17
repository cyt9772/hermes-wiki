; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CBrowserView
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "Browser.h"
LastPage=0

ClassCount=5
Class1=CBrowserApp
Class2=CBrowserDoc
Class3=CBrowserView
Class4=CMainFrame

ResourceCount=3
Resource1=IDD_ABOUTBOX
Resource2=IDR_FONT_DROPDOWN
Class5=CAboutDlg
Resource3=IDR_MAINFRAME

[CLS:CBrowserApp]
Type=0
HeaderFile=Browser.h
ImplementationFile=Browser.cpp
Filter=N

[CLS:CBrowserDoc]
Type=0
HeaderFile=BrowserDoc.h
ImplementationFile=BrowserDoc.cpp
Filter=N

[CLS:CBrowserView]
Type=0
HeaderFile=BrowserView.h
ImplementationFile=BrowserView.cpp
Filter=C
BaseClass=CHtmlView
VirtualFilter=7VWC
LastObject=CBrowserView


[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T
LastObject=ID_GET_BODY




[CLS:CAboutDlg]
Type=0
HeaderFile=Browser.cpp
ImplementationFile=Browser.cpp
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
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_SAVE
Command4=ID_FILE_SAVE_AS
Command5=ID_FILE_PRINT
Command6=ID_FILE_PRINT_SETUP
Command7=ID_FILE_MRU_FILE1
Command8=ID_APP_EXIT
Command9=ID_GET_BODY
Command10=ID_EDIT_UNDO
Command11=ID_EDIT_CUT
Command12=ID_EDIT_COPY
Command13=ID_EDIT_PASTE
Command14=ID_VIEW_TOOLBAR
Command15=ID_VIEW_STATUS_BAR
Command16=ID_APP_ABOUT
CommandCount=16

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
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_SAVE
Command4=ID_EDIT_CUT
Command5=ID_EDIT_COPY
Command6=ID_EDIT_PASTE
Command7=ID_FILE_PRINT
Command8=ID_APP_ABOUT
CommandCount=8

[DLG:IDR_MAINFRAME]
Type=1
Class=?
ControlCount=1
Control1=IDC_STATIC,static,1342308352

[MNU:IDR_FONT_DROPDOWN]
Type=1
Class=?
Command1=ID_VIEW_FONTS_LARGEST
Command2=ID_VIEW_FONTS_LARGE
Command3=ID_VIEW_FONTS_MEDIUM
Command4=ID_VIEW_FONTS_SMALL
Command5=ID_VIEW_FONTS_SMALLEST
CommandCount=5

