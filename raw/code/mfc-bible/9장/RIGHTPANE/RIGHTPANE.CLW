; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CSavePane
LastTemplate=CFormView
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "rightpane.h"
LastPage=0

ClassCount=7
Class1=CLeftPane
Class2=CMainFrame
Class3=CRightPaneApp
Class4=CAboutDlg
Class5=CRightPaneDoc
Class6=CRightPane

ResourceCount=4
Resource1=IDD_ABOUTBOX
Resource2=IDD_FORMVIEW
Resource3=IDR_MAINFRAME
Class7=CSavePane
Resource4=IDD_SAVEVIEW

[CLS:CLeftPane]
Type=0
BaseClass=CFormView
HeaderFile=LeftPane.h
ImplementationFile=LeftPane.cpp
Filter=D
VirtualFilter=VWC
LastObject=CLeftPane

[CLS:CMainFrame]
Type=0
BaseClass=CFrameWnd
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp

[CLS:CRightPaneApp]
Type=0
BaseClass=CWinApp
HeaderFile=RightPane.h
ImplementationFile=RightPane.cpp

[CLS:CAboutDlg]
Type=0
BaseClass=CDialog
HeaderFile=RightPane.cpp
ImplementationFile=RightPane.cpp
LastObject=CAboutDlg

[CLS:CRightPaneDoc]
Type=0
BaseClass=CDocument
HeaderFile=RightPaneDoc.h
ImplementationFile=RightPaneDoc.cpp
LastObject=CRightPaneDoc

[DLG:IDD_FORMVIEW]
Type=1
Class=CLeftPane
ControlCount=5
Control1=IDC_STATIC,static,1342177294
Control2=IDC_COLOR,button,1342242816
Control3=IDC_INFO,static,1342308865
Control4=IDC_SHAPE,static,1342308865
Control5=IDC_RGB,static,1342308865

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
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_SAVE
Command4=ID_EDIT_CUT
Command5=ID_EDIT_COPY
Command6=ID_EDIT_PASTE
Command7=ID_FILE_PRINT
Command8=ID_APP_ABOUT
CommandCount=8

[MNU:IDR_MAINFRAME]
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
Command13=ID_WINDOW_SPLIT
Command14=ID_APP_ABOUT
CommandCount=14

[ACL:IDR_MAINFRAME]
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

[DLG:IDR_MAINFRAME]
Type=1
Class=?
ControlCount=1
Control1=IDC_STATIC,static,1342308864

[CLS:CRightPane]
Type=0
HeaderFile=rightpaneview.h
ImplementationFile=rightpaneview.cpp
BaseClass=CView
LastObject=CRightPane

[DLG:IDD_SAVEVIEW]
Type=1
Class=CSavePane
ControlCount=12
Control1=IDC_DATA,edit,1353781252
Control2=IDC_DATA_LOAD,button,1342242816
Control3=IDC_DATA_SAVE,button,1342242816
Control4=IDC_STATIC,button,1342177287
Control5=IDC_STATIC,static,1342308866
Control6=IDC_STATIC,static,1342308866
Control7=IDC_STATIC,static,1342308866
Control8=IDC_USER,edit,1350631552
Control9=IDC_MAIL,edit,1350631552
Control10=IDC_NUMBER,edit,1350631552
Control11=IDC_LOAD_ITEM,button,1342242816
Control12=IDC_SAVE_ITEM,button,1342242816

[CLS:CSavePane]
Type=0
HeaderFile=SavePane.h
ImplementationFile=SavePane.cpp
BaseClass=CFormView
Filter=D
LastObject=IDC_SAVE_DATA
VirtualFilter=VWC

