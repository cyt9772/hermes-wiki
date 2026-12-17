; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=COutView
LastTemplate=generic CWnd
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "Out.h"
LastPage=0

ClassCount=6
Class1=COutApp
Class2=COutDoc
Class3=COutView
Class4=CMainFrame

ResourceCount=5
Resource1=IDR_ETC
Class5=CAboutDlg
Class6=CSlideBar
Resource2=IDR_MAINFRAME
Resource3=IDR_MAIL
Resource4=IDR_OUTLOOK
Resource5=IDD_ABOUTBOX

[CLS:COutApp]
Type=0
HeaderFile=Out.h
ImplementationFile=Out.cpp
Filter=N

[CLS:COutDoc]
Type=0
HeaderFile=OutDoc.h
ImplementationFile=OutDoc.cpp
Filter=N

[CLS:COutView]
Type=0
HeaderFile=OutView.h
ImplementationFile=OutView.cpp
Filter=C
LastObject=ID_SCHEDULE
BaseClass=CView
VirtualFilter=VWC

[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T



[CLS:CAboutDlg]
Type=0
HeaderFile=Out.cpp
ImplementationFile=Out.cpp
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
Command3=ID_FILE_SAVE
Command4=ID_FILE_SAVE_AS
Command5=ID_FILE_PRINT
Command6=ID_FILE_PRINT_PREVIEW
Command7=ID_FILE_PRINT_SETUP
Command8=ID_FILE_MRU_FILE1
Command9=ID_APP_EXIT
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

[CLS:CSlideBar]
Type=0
HeaderFile=SlideBar.h
ImplementationFile=SlideBar.cpp
BaseClass=CControlBar
Filter=W
LastObject=ID_RECEIVEMAIL
VirtualFilter=WC

[TB:IDR_ETC]
Type=1
Class=?
Command1=ID_MYCOMPUTER
Command2=ID_FAVORITE
CommandCount=2

[TB:IDR_MAIL]
Type=1
Class=?
Command1=ID_RECEIVEMAIL
Command2=ID_SENDMAIL
Command3=ID_SENDINGMAIL
Command4=ID_DELETEBOX
CommandCount=4

[TB:IDR_OUTLOOK]
Type=1
Class=COutView
Command1=ID_RECEIVEMAIL
Command2=ID_SCHEDULE
Command3=ID_JOB
Command4=ID_ADDRESS
Command5=ID_MEMO
Command6=ID_JOBSCHEDULE
Command7=ID_DELETEBOX
Command8=ID_MYCOMPUTER
Command9=ID_FAVORITE
CommandCount=9

