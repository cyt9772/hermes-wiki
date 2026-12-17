; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CRentDlg
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "Video.h"
LastPage=0

ClassCount=9
Class1=CVideoApp
Class2=CVideoDoc
Class3=CVideoView
Class4=CMainFrame

ResourceCount=7
Resource1=IDD_ABOUTBOX
Resource2=IDD_RENT
Resource3=IDD_SEARCH
Resource4=IDD_VIDEO_FORM
Class5=CAboutDlg
Class6=CCustomerView
Class7=CTapeView
Resource5=IDD_TAPEVIEW_FORM
Resource6=IDD_CUSTOMERVIEW_FORM
Class8=CCustomerSearchDlg
Class9=CRentDlg
Resource7=IDR_MAINFRAME

[CLS:CVideoApp]
Type=0
HeaderFile=Video.h
ImplementationFile=Video.cpp
Filter=N

[CLS:CVideoDoc]
Type=0
HeaderFile=VideoDoc.h
ImplementationFile=VideoDoc.cpp
Filter=N

[CLS:CVideoView]
Type=0
HeaderFile=VideoView.h
ImplementationFile=VideoView.cpp
Filter=D
BaseClass=CFormView
VirtualFilter=VWC


[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T
BaseClass=CFrameWnd
VirtualFilter=fWC
LastObject=CMainFrame




[CLS:CAboutDlg]
Type=0
HeaderFile=Video.cpp
ImplementationFile=Video.cpp
Filter=D

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=4
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308480
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889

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

[DLG:IDD_VIDEO_FORM]
Type=1
Class=CVideoView
ControlCount=14
Control1=IDC_LIST1,SysListView32,1350631425
Control2=IDC_STATIC,static,1342308352
Control3=IDC_STATIC,static,1342308352
Control4=IDC_STATIC,static,1342308352
Control5=IDC_STATIC,static,1342308352
Control6=IDC_STATIC,static,1342308352
Control7=IDC_CUSTOMERID,static,1342308352
Control8=IDC_NAME,static,1342308352
Control9=IDC_PHONE,static,1342308352
Control10=IDC_ADDRESS,static,1342308352
Control11=IDC_REGIDENTID,static,1342308352
Control12=IDC_SEARCH,button,1342242816
Control13=ID_RECORD_DELETE,button,1342242816
Control14=ID_RECORD_NEW,button,1342242816

[DLG:IDD_CUSTOMERVIEW_FORM]
Type=1
Class=CCustomerView
ControlCount=10
Control1=IDC_EDIT2,edit,1350631552
Control2=IDC_EDIT3,edit,1350631552
Control3=IDC_EDIT4,edit,1350631552
Control4=IDC_EDIT5,edit,1350631552
Control5=IDC_STATIC,static,1342308352
Control6=IDC_STATIC,static,1342308352
Control7=IDC_STATIC,static,1342308352
Control8=IDC_STATIC,static,1342308352
Control9=IDC_STATIC,static,1342308352
Control10=IDC_EDIT1,edit,1484849280

[CLS:CCustomerView]
Type=0
HeaderFile=CustomerView.h
ImplementationFile=CustomerView.cpp
BaseClass=COleDBRecordView
Filter=D
VirtualFilter=RVWC
LastObject=ID_RECORD_DELETE

[DLG:IDD_TAPEVIEW_FORM]
Type=1
Class=CTapeView
ControlCount=12
Control1=IDC_EDIT2,edit,1350631552
Control2=IDC_EDIT3,edit,1350631552
Control3=IDC_COMBO1,combobox,1344340226
Control4=IDC_COMBO2,combobox,1344339970
Control5=IDC_EDIT4,edit,1350631552
Control6=IDC_STATIC,static,1342308352
Control7=IDC_STATIC,static,1342308352
Control8=IDC_STATIC,static,1342308352
Control9=IDC_STATIC,static,1342308352
Control10=IDC_STATIC,static,1342308352
Control11=IDC_STATIC,static,1342308352
Control12=IDC_EDIT1,edit,1484849280

[CLS:CTapeView]
Type=0
HeaderFile=TapeView.h
ImplementationFile=TapeView.cpp
BaseClass=COleDBRecordView
Filter=D
VirtualFilter=RVWC
LastObject=IDC_EDIT1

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
Command10=ID_RENT
Command11=ID_CUSTOMER
Command12=ID_TAPE
Command13=ID_RECORD_ADD
Command14=ID_RECORD_DELETE
Command15=ID_VIEW_TOOLBAR
Command16=ID_VIEW_STATUS_BAR
Command17=ID_APP_ABOUT
CommandCount=17

[TB:IDR_MAINFRAME]
Type=1
Class=?
Command1=ID_RECORD_ADD
Command2=ID_RECORD_DELETE
Command3=ID_RECORD_FIRST
Command4=ID_RECORD_PREV
Command5=ID_RECORD_NEXT
Command6=ID_RECORD_LAST
Command7=ID_APP_ABOUT
CommandCount=7

[DLG:IDD_SEARCH]
Type=1
Class=CCustomerSearchDlg
ControlCount=4
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_COMBO1,combobox,1344340227
Control4=IDC_EDIT1,edit,1350631552

[DLG:IDD_RENT]
Type=1
Class=CRentDlg
ControlCount=4
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_STATIC,static,1342308352
Control4=IDC_EDIT1,edit,1350631552

[CLS:CCustomerSearchDlg]
Type=0
HeaderFile=CustomerSearchDlg.h
ImplementationFile=CustomerSearchDlg.cpp
BaseClass=CDialog
Filter=D
VirtualFilter=dWC
LastObject=CCustomerSearchDlg

[CLS:CRentDlg]
Type=0
HeaderFile=RentDlg.h
ImplementationFile=RentDlg.cpp
BaseClass=CDialog
Filter=D
LastObject=CRentDlg
VirtualFilter=dWC

