; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CTrackerDoc
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "Tracker.h"
LastPage=0

ClassCount=5
Class1=CTrackerApp
Class2=CTrackerDoc
Class3=CTrackerView
Class4=CMainFrame

ResourceCount=2
Resource1=IDD_ABOUTBOX
Class5=CAboutDlg
Resource2=IDR_MAINFRAME

[CLS:CTrackerApp]
Type=0
HeaderFile=Tracker.h
ImplementationFile=Tracker.cpp
Filter=N

[CLS:CTrackerDoc]
Type=0
HeaderFile=TrackerDoc.h
ImplementationFile=TrackerDoc.cpp
Filter=N
BaseClass=CDocument
VirtualFilter=DC
LastObject=ID_EDIT_DECREASESIZE

[CLS:CTrackerView]
Type=0
HeaderFile=TrackerView.h
ImplementationFile=TrackerView.cpp
Filter=C
BaseClass=CView
VirtualFilter=VWC
LastObject=CTrackerView


[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T
LastObject=ID_EDIT_SOLIDLINE




[CLS:CAboutDlg]
Type=0
HeaderFile=Tracker.cpp
ImplementationFile=Tracker.cpp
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
Command10=ID_EDIT_SOLIDLINE
Command11=ID_EDIT_DOTTEDLINE
Command12=ID_EDIT_HATCHEDBORDER
Command13=ID_EDIT_HATCHEDINSIDE
Command14=ID_EDIT_RESIZEINSIDE
Command15=ID_EDIT_RESIZEOUTSIDE
Command16=ID_EDIT_INCREASESIZE
Command17=ID_EDIT_DECREASESIZE
Command18=ID_VIEW_TOOLBAR
Command19=ID_VIEW_STATUS_BAR
Command20=ID_APP_ABOUT
CommandCount=20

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
Command1=ID_EDIT_SOLIDLINE
Command2=ID_EDIT_DOTTEDLINE
Command3=ID_EDIT_HATCHEDBORDER
Command4=ID_EDIT_HATCHEDINSIDE
Command5=ID_EDIT_RESIZEINSIDE
Command6=ID_EDIT_RESIZEOUTSIDE
Command7=ID_EDIT_INCREASESIZE
Command8=ID_EDIT_DECREASESIZE
CommandCount=8

