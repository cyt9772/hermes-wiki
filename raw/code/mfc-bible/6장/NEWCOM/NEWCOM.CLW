; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CNewComView
LastTemplate=CListCtrl
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "NewCom.h"
LastPage=0

ClassCount=7
Class1=CNewComApp
Class2=CNewComDoc
Class3=CNewComView
Class4=CMainFrame

ResourceCount=4
Resource1=IDR_MAINFRAME
Resource2=IDD_NEWCOM_FORM
Class5=CAboutDlg
Resource3=IDD_ABOUTBOX
Class6=CTabDlg
Class7=CMyListCtrl
Resource4=IDD_TABDIALOG

[CLS:CNewComApp]
Type=0
HeaderFile=NewCom.h
ImplementationFile=NewCom.cpp
Filter=N

[CLS:CNewComDoc]
Type=0
HeaderFile=NewComDoc.h
ImplementationFile=NewComDoc.cpp
Filter=N

[CLS:CNewComView]
Type=0
HeaderFile=NewComView.h
ImplementationFile=NewComView.cpp
Filter=D
BaseClass=CFormView
VirtualFilter=VWC
LastObject=CNewComView


[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T




[CLS:CAboutDlg]
Type=0
HeaderFile=NewCom.cpp
ImplementationFile=NewCom.cpp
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
Command5=ID_FILE_MRU_FILE1
Command6=ID_APP_EXIT
Command7=ID_EDIT_UNDO
Command8=ID_EDIT_CUT
Command9=ID_EDIT_COPY
Command10=ID_EDIT_PASTE
Command11=ID_APP_ABOUT
CommandCount=11

[ACL:IDR_MAINFRAME]
Type=1
Class=CMainFrame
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

[DLG:IDD_NEWCOM_FORM]
Type=1
Class=CNewComView
ControlCount=9
Control1=IDC_DATETIMEPICKER1,SysDateTimePick32,1342242868
Control2=IDC_MONTHCALENDAR1,SysMonthCal32,1342242820
Control3=IDC_IPADDRESS1,SysIPAddress32,1342242816
Control4=IDC_COMBOBOXEX1,ComboBoxEx32,1344340226
Control5=IDC_STATIC,button,1342177287
Control6=IDC_RESULT,button,1342242816
Control7=IDC_TABDLG_BTN,button,1342242816
Control8=IDC_SELCOMBO,static,1342308864
Control9=IDC_DATETIMEPICKER2,SysDateTimePick32,1342242857

[DLG:IDD_TABDIALOG]
Type=1
Class=CTabDlg
ControlCount=5
Control1=IDC_LIST1,SysListView32,1350631425
Control2=IDC_TAB1,SysTabControl32,1342177347
Control3=IDOK,button,1342242817
Control4=IDCANCEL,button,1342242816
Control5=IDC_EDIT1,edit,1350631552

[CLS:CTabDlg]
Type=0
HeaderFile=TabDlg.h
ImplementationFile=TabDlg.cpp
BaseClass=CDialog
Filter=D
VirtualFilter=dWC
LastObject=CTabDlg

[CLS:CMyListCtrl]
Type=0
HeaderFile=MyListCtrl.h
ImplementationFile=MyListCtrl.cpp
BaseClass=CListCtrl
Filter=W
LastObject=CMyListCtrl

