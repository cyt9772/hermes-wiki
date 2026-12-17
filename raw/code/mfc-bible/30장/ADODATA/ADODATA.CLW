; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CAdoDataView
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "AdoData.h"
LastPage=0

ClassCount=6
Class1=CAdoDataApp
Class2=CAdoDataDoc
Class3=CAdoDataView
Class4=CMainFrame

ResourceCount=8
Resource1=IDD_ABOUTBOX
Resource2=IDR_MAINFRAME
Class5=CAboutDlg
Class6=CRsCgDlg
Resource8=CG_IDD_RECORDSET

[CLS:CAdoDataApp]
Type=0
HeaderFile=AdoData.h
ImplementationFile=AdoData.cpp
Filter=N

[CLS:CAdoDataDoc]
Type=0
HeaderFile=AdoDataDoc.h
ImplementationFile=AdoDataDoc.cpp
Filter=N

[CLS:CAdoDataView]
Type=0
HeaderFile=AdoDataView.h
ImplementationFile=AdoDataView.cpp
Filter=C
BaseClass=CView
VirtualFilter=VWC
LastObject=ID_VIEW_CUSTOM


[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T




[CLS:CAboutDlg]
Type=0
HeaderFile=AdoData.cpp
ImplementationFile=AdoData.cpp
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
Command16=ID_VIEW_CUSTOM
Command17=ID_APP_ABOUT
CommandCount=17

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

[DLG:CG_IDD_RECORDSET]
Type=1
Class=CRsCgDlg
ControlCount=14
Control1=1,button,1342242817
Control2=2,button,1342242816
Control3=1001,static,1342308352
Control4=2001,edit,1350631552
Control5=1002,static,1342308352
Control6=2002,edit,1350631552
Control7=1003,static,1342308352
Control8=2003,edit,1350631552
Control9=1004,static,1342308352
Control10=2004,edit,1350631552
Control11=204,button,1342242816
Control12=201,button,1342242816
Control13=202,button,1342242816
Control14=203,button,1342242816

[CLS:CRsCgDlg]
Type=0
HeaderFile=RsCgDlg.h
ImplementationFile=RsCgDlg.cpp
BaseClass=CDialog
LastObject=2

