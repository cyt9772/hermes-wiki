; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CRightView
LastTemplate=CListBox
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "IconViewer.h"
LastPage=0

ClassCount=12
Class1=CIconViewerApp
Class2=CIconViewerDoc
Class3=CIconViewerView
Class4=CMainFrame

ResourceCount=4
Resource1=IDD_ABOUTBOX
Resource2=IDR_MAINFRAME
Class5=CAboutDlg
Resource3=IDR_MAINFRAME (English (U.S.))
Class6=CRightView
Class7=CIconList
Class8=CIconListView
Class9=CIconList1
Class10=CIconView
Class11=CLeftList
Class12=CMyList
Resource4=IDD_ABOUTBOX (English (U.S.))

[CLS:CIconViewerApp]
Type=0
HeaderFile=IconViewer.h
ImplementationFile=IconViewer.cpp
Filter=N

[CLS:CIconViewerDoc]
Type=0
HeaderFile=IconViewerDoc.h
ImplementationFile=IconViewerDoc.cpp
Filter=N

[CLS:CIconViewerView]
Type=0
HeaderFile=IconViewerView.h
ImplementationFile=IconViewerView.cpp
Filter=C
BaseClass=CTreeView
VirtualFilter=VWC
LastObject=CIconViewerView

[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T
LastObject=CMainFrame
BaseClass=CFrameWnd
VirtualFilter=fWC



[CLS:CAboutDlg]
Type=0
HeaderFile=IconViewer.cpp
ImplementationFile=IconViewer.cpp
Filter=D
LastObject=CAboutDlg

[DLG:IDD_ABOUTBOX]
Type=1
ControlCount=4
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308352
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889
Class=CAboutDlg

[MNU:IDR_MAINFRAME]
Type=1
Class=CMainFrame
Command3=ID_FILE_SAVE
Command4=ID_FILE_SAVE_AS
Command5=ID_FILE_MRU_FILE1
Command6=ID_APP_EXIT
Command10=ID_EDIT_PASTE
Command11=ID_VIEW_TOOLBAR
Command12=ID_VIEW_STATUS_BAR
Command13=ID_APP_ABOUT
CommandCount=13
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command7=ID_EDIT_UNDO
Command8=ID_EDIT_CUT
Command9=ID_EDIT_COPY

[ACL:IDR_MAINFRAME]
Type=1
Class=CMainFrame
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_SAVE
Command5=ID_EDIT_CUT
Command6=ID_EDIT_COPY
Command7=ID_EDIT_PASTE
Command8=ID_EDIT_UNDO
Command9=ID_EDIT_CUT
Command10=ID_EDIT_COPY
Command11=ID_EDIT_PASTE
Command12=ID_NEXT_PANE
CommandCount=13
Command4=ID_EDIT_UNDO
Command13=ID_PREV_PANE


[TB:IDR_MAINFRAME (English (U.S.))]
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

[MNU:IDR_MAINFRAME (English (U.S.))]
Type=1
Class=?
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_SAVE
Command4=ID_FILE_SAVE_AS
Command5=ID_FILE_MRU_FILE1
Command6=ID_APP_EXIT
Command7=ID_EDIT_UNDO
Command8=ID_EDIT_CUT
Command9=ID_EDIT_COPY
Command10=ID_EDIT_PASTE
Command11=ID_VIEW_TOOLBAR
Command12=ID_VIEW_STATUS_BAR
Command13=IDM_HOTSPOT
Command14=ID_APP_ABOUT
CommandCount=14

[ACL:IDR_MAINFRAME (English (U.S.))]
Type=1
Class=?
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

[DLG:IDD_ABOUTBOX (English (U.S.))]
Type=1
Class=CAboutDlg
ControlCount=4
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308480
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889

[CLS:CRightView]
Type=0
HeaderFile=RightView.h
ImplementationFile=RightView.cpp
BaseClass=CScrollView
Filter=C
LastObject=CRightView
VirtualFilter=VWC

[CLS:CIconList]
Type=0
HeaderFile=IconList.h
ImplementationFile=IconList.cpp
BaseClass=CListView
Filter=C
LastObject=CIconList
VirtualFilter=VWC

[CLS:CIconListView]
Type=0
HeaderFile=IconListView.h
ImplementationFile=IconListView.cpp
BaseClass=CListBox
Filter=W
LastObject=CIconListView

[CLS:CIconList1]
Type=0
HeaderFile=IconList1.h
ImplementationFile=IconList1.cpp
BaseClass=CListView
Filter=C
LastObject=CIconList1
VirtualFilter=VWC

[CLS:CIconView]
Type=0
HeaderFile=IconView.h
ImplementationFile=IconView.cpp
BaseClass=CView
Filter=C
LastObject=CIconView
VirtualFilter=VWC

[CLS:CLeftList]
Type=0
HeaderFile=LeftList.h
ImplementationFile=LeftList.cpp
BaseClass=CView
Filter=C
LastObject=CLeftList
VirtualFilter=VWC

[CLS:CMyList]
Type=0
HeaderFile=MyList.h
ImplementationFile=MyList.cpp
BaseClass=CListBox
Filter=W
LastObject=CMyList
VirtualFilter=bWC

