; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CPage3
LastTemplate=CPropertySheet
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "Property.h"
LastPage=0

ClassCount=9
Class1=CPropertyApp
Class2=CPropertyDoc
Class3=CPropertyView
Class4=CMainFrame
Class9=CSheetDlg

ResourceCount=5
Resource1=IDD_PAGE1
Resource2=IDD_PAGE2
Resource3=IDD_ABOUTBOX
Resource4=IDD_PAGE3
Class5=CAboutDlg
Class6=CPage1
Class7=CPage2
Class8=CPage3
Resource5=IDR_MAINFRAME

[CLS:CPropertyApp]
Type=0
HeaderFile=Property.h
ImplementationFile=Property.cpp
Filter=N

[CLS:CPropertyDoc]
Type=0
HeaderFile=PropertyDoc.h
ImplementationFile=PropertyDoc.cpp
Filter=N

[CLS:CPropertyView]
Type=0
HeaderFile=PropertyView.h
ImplementationFile=PropertyView.cpp
Filter=C
BaseClass=CView
VirtualFilter=VWC
LastObject=CPropertyView


[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T
LastObject=ID_WIZARD




[CLS:CAboutDlg]
Type=0
HeaderFile=Property.cpp
ImplementationFile=Property.cpp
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
Command10=ID_PROPERTY_SHEET
Command11=ID_WIZARD
Command12=ID_VIEW_TOOLBAR
Command13=ID_VIEW_STATUS_BAR
Command14=ID_APP_ABOUT
CommandCount=14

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

[DLG:IDD_PAGE3]
Type=1
Class=CPage3
ControlCount=4
Control1=IDC_RADIO1,button,1342308361
Control2=IDC_RADIO2,button,1342177289
Control3=IDC_RADIO3,button,1342177289
Control4=IDC_RADIO4,button,1342177289

[DLG:IDD_PAGE2]
Type=1
Class=CPage2
ControlCount=4
Control1=IDC_RADIO1,button,1342308361
Control2=IDC_RADIO2,button,1342177289
Control3=IDC_RADIO3,button,1342177289
Control4=IDC_RADIO4,button,1342177289

[DLG:IDD_PAGE1]
Type=1
Class=CPage1
ControlCount=4
Control1=IDC_RADIO1,button,1342308361
Control2=IDC_RADIO2,button,1342177289
Control3=IDC_RADIO3,button,1342177289
Control4=IDC_RADIO4,button,1342177289

[CLS:CPage1]
Type=0
HeaderFile=Page1.h
ImplementationFile=Page1.cpp
BaseClass=CPropertyPage
Filter=D
VirtualFilter=idWC
LastObject=CPage1

[CLS:CPage2]
Type=0
HeaderFile=Page2.h
ImplementationFile=Page2.cpp
BaseClass=CPropertyPage
Filter=D
VirtualFilter=idWC
LastObject=CPage2

[CLS:CPage3]
Type=0
HeaderFile=Page3.h
ImplementationFile=Page3.cpp
BaseClass=CPropertyPage
Filter=D
VirtualFilter=idWC
LastObject=CPage3

[CLS:CSheetDlg]
Type=0
HeaderFile=SheetDlg.h
ImplementationFile=SheetDlg.cpp
BaseClass=CPropertySheet
Filter=W
LastObject=CSheetDlg

