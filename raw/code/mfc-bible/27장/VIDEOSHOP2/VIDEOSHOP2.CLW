; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CVideoShop2View
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "VideoShop2.h"
LastPage=0

ClassCount=6
Class1=CVideoShop2App
Class2=CVideoShop2Doc
Class3=CVideoShop2View
Class4=CMainFrame
Class6=CAboutDlg

ResourceCount=7
Resource1=IDD_ABOUTBOX
Resource2=IDR_MAINFRAME
Class5=CVideoShop2Set
Resource7=IDD_VIDEOSHOP2_FORM

[CLS:CVideoShop2App]
Type=0
HeaderFile=VideoShop2.h
ImplementationFile=VideoShop2.cpp
Filter=N

[CLS:CVideoShop2Doc]
Type=0
HeaderFile=VideoShop2Doc.h
ImplementationFile=VideoShop2Doc.cpp
Filter=N

[CLS:CVideoShop2View]
Type=0
HeaderFile=VideoShop2View.h
ImplementationFile=VideoShop2View.cpp
Filter=D
BaseClass=CRecordView
VirtualFilter=RVWC
LastObject=CVideoShop2View

[CLS:CVideoShop2Set]
Type=0
HeaderFile=VideoShop2Set.h
ImplementationFile=VideoShop2Set.cpp
Filter=N
LastObject=CVideoShop2Set
BaseClass=CRecordset
VirtualFilter=r

[DB:CVideoShop2Set]
DB=1
DBType=ODBC
ColumnCount=4
Column1=[CUSTOM_CD], 4, 4
Column2=[NAME], 12, 20
Column3=[TEL], 12, 20
Column4=[ADDRESS], 12, 60


[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T



[CLS:CAboutDlg]
Type=0
HeaderFile=VideoShop2.cpp
ImplementationFile=VideoShop2.cpp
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
Command1=ID_FILE_PRINT
Command2=ID_FILE_PRINT_PREVIEW
Command3=ID_FILE_PRINT_SETUP
Command4=ID_APP_EXIT
Command5=ID_EDIT_UNDO
Command6=ID_EDIT_CUT
Command7=ID_EDIT_COPY
Command8=ID_EDIT_PASTE
Command9=ID_RECORD_FIRST
Command10=ID_RECORD_PREV
Command11=ID_RECORD_NEXT
Command12=ID_RECORD_LAST
Command13=ID_VIEW_TOOLBAR
Command14=ID_VIEW_STATUS_BAR
Command15=ID_APP_ABOUT
CommandCount=15

[ACL:IDR_MAINFRAME]
Type=1
Class=CMainFrame
Command1=ID_FILE_PRINT
Command2=ID_EDIT_UNDO
Command3=ID_EDIT_CUT
Command4=ID_EDIT_COPY
Command5=ID_EDIT_PASTE
Command6=ID_EDIT_UNDO
Command7=ID_EDIT_CUT
Command8=ID_EDIT_COPY
Command9=ID_EDIT_PASTE
Command10=ID_NEXT_PANE
Command11=ID_PREV_PANE
CommandCount=11

[DLG:IDD_VIDEOSHOP2_FORM]
Type=1
Class=CVideoShop2View
ControlCount=6
Control1=IDC_STATIC,static,1342308865
Control2=IDC_STATIC,static,1342308865
Control3=IDC_STATIC,static,1342308865
Control4=IDC_NAME_EDIT,edit,1350631552
Control5=IDC_TEL_EDIT,edit,1350631552
Control6=IDC_ADDRESS_EDIT,edit,1350631552

[TB:IDR_MAINFRAME]
Type=1
Command1=ID_EDIT_CUT
Command2=ID_EDIT_COPY
Command3=ID_EDIT_PASTE
Command4=ID_FILE_PRINT
Command5=ID_RECORD_FIRST
Command6=ID_RECORD_PREV
Command7=ID_RECORD_NEXT
Command8=ID_RECORD_LAST
Command9=ID_APP_ABOUT
CommandCount=9

