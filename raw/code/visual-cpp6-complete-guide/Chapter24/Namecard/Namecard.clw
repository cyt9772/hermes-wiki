; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CSQLDlg
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "Namecard.h"
LastPage=0

ClassCount=7
Class1=CNamecardApp
Class2=CNamecardDoc
Class3=CNamecardView
Class4=CMainFrame
Class6=CAboutDlg

ResourceCount=4
Resource1=IDD_NAMECARD_FORM
Resource2=IDD_ABOUTBOX
Class5=CNamecardSet
Resource3=IDD_SQL
Class7=CSQLDlg
Resource4=IDR_MAINFRAME

[CLS:CNamecardApp]
Type=0
HeaderFile=Namecard.h
ImplementationFile=Namecard.cpp
Filter=N

[CLS:CNamecardDoc]
Type=0
HeaderFile=NamecardDoc.h
ImplementationFile=NamecardDoc.cpp
Filter=N

[CLS:CNamecardView]
Type=0
HeaderFile=NamecardView.h
ImplementationFile=NamecardView.cpp
Filter=D
BaseClass=CRecordView
VirtualFilter=RVWC
LastObject=CNamecardView


[CLS:CNamecardSet]
Type=0
HeaderFile=NamecardSet.h
ImplementationFile=NamecardSet.cpp
Filter=N

[DB:CNamecardSet]
DB=1
DBType=ODBC
ColumnCount=5
Column1=[strName], 12, 20
Column2=[strPhone], 12, 40
Column3=[strAddress], 12, 100
Column4=[bSex], -7, 1
Column5=[dateBirth], 11, 16


[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T
LastObject=ID_RECORD_ADD




[CLS:CAboutDlg]
Type=0
HeaderFile=Namecard.cpp
ImplementationFile=Namecard.cpp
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
Command13=ID_RECORD_ADD
Command14=ID_RECORD_DELETE
Command15=ID_RECORD_QUERY
Command16=ID_VIEW_TOOLBAR
Command17=ID_VIEW_STATUS_BAR
Command18=ID_APP_ABOUT
CommandCount=18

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

[DLG:IDD_NAMECARD_FORM]
Type=1
Class=CNamecardView
ControlCount=9
Control1=IDC_EDIT1,edit,1350631552
Control2=IDC_EDIT2,edit,1350631552
Control3=IDC_CHECK1,button,1342242819
Control4=IDC_EDIT3,edit,1350631552
Control5=IDC_STATIC,static,1342308352
Control6=IDC_STATIC,static,1342308352
Control7=IDC_STATIC,static,1342308352
Control8=IDC_STATIC,static,1342308352
Control9=IDC_DATETIMEPICKER1,SysDateTimePick32,1342242848

[TB:IDR_MAINFRAME]
Type=1
Class=?
Command1=ID_RECORD_ADD
Command2=ID_RECORD_DELETE
Command3=ID_RECORD_QUERY
Command4=ID_RECORD_FIRST
Command5=ID_RECORD_PREV
Command6=ID_RECORD_NEXT
Command7=ID_RECORD_LAST
Command8=ID_APP_ABOUT
CommandCount=8

[DLG:IDD_SQL]
Type=1
Class=CSQLDlg
ControlCount=3
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_EDIT1,edit,1350631552

[CLS:CSQLDlg]
Type=0
HeaderFile=SQLDlg.h
ImplementationFile=SQLDlg.cpp
BaseClass=CDialog
Filter=D
VirtualFilter=dWC
LastObject=CSQLDlg

