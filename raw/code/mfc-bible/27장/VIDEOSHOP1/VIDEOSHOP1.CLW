; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CGetCustomer
LastTemplate=CRecordset
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "VideoShop1.h"
LastPage=0

ClassCount=7
Class1=CVideoShop1App
Class2=CVideoShop1Doc
Class3=CVideoShop1View
Class4=CMainFrame

ResourceCount=2
Resource1=IDD_ABOUTBOX
Class5=CAboutDlg
Class6=CGetCustomer
Class7=CTest
Resource2=IDR_MAINFRAME

[CLS:CVideoShop1App]
Type=0
HeaderFile=VideoShop1.h
ImplementationFile=VideoShop1.cpp
Filter=N

[CLS:CVideoShop1Doc]
Type=0
HeaderFile=VideoShop1Doc.h
ImplementationFile=VideoShop1Doc.cpp
Filter=N

[CLS:CVideoShop1View]
Type=0
HeaderFile=VideoShop1View.h
ImplementationFile=VideoShop1View.cpp
Filter=C
LastObject=CVideoShop1View
BaseClass=CListView
VirtualFilter=VWC

[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T



[CLS:CAboutDlg]
Type=0
HeaderFile=VideoShop1.cpp
ImplementationFile=VideoShop1.cpp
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
Command8=ID_APP_EXIT
Command9=ID_EDIT_UNDO
Command10=ID_EDIT_CUT
Command11=ID_EDIT_COPY
Command12=ID_EDIT_PASTE
Command13=ID_VIEW_TOOLBAR
Command14=ID_VIEW_STATUS_BAR
Command15=ID_VIEW_CUSTOMER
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

[CLS:CGetCustomer]
Type=0
HeaderFile=GetCustomer.h
ImplementationFile=GetCustomer.cpp
BaseClass=CRecordset
Filter=N
VirtualFilter=r
LastObject=CGetCustomer

[DB:CGetCustomer]
DB=1
DBType=ODBC
ColumnCount=4
Column1=[CUSTOM_CD], 4, 4
Column2=[NAME], 12, 20
Column3=[TEL], 12, 20
Column4=[ADDRESS], 12, 60

[CLS:CTest]
Type=0
HeaderFile=Test.h
ImplementationFile=Test.cpp
BaseClass=CRecordset
Filter=N
VirtualFilter=r
LastObject=CTest

[DB:CTest]
DB=1
DBType=ODBC
ColumnCount=0

