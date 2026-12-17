; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CFind
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "server.h"
LastPage=0

ClassCount=22
Class1=CChildFrame
Class2=CClientSock
Class3=CCONN
Class4=CElec
Class5=CElecDoc
Class6=CElecFrame
Class7=CFId
Class8=CFind
Class9=CFindDoc
Class10=CFindFrame
Class11=CFindSet
Class12=CFName
Class13=CListDlg
Class14=CMainFrame
Class15=CPart
Class16=CSection
Class17=CServerApp
Class18=CAboutDlg
Class19=CServerDoc
Class20=CServerSock
Class21=CServerView

ResourceCount=16
Resource1=IDD_ELE
Resource2=IDR_MAINFRAME
Resource3=IDD_FIND_NAME
Resource4=IDD_FIND
Resource5=IDD_SERVER_FORM
Resource6=IDR_FINDTOOLBAR
Resource7=IDR_ELECTYPE
Resource8=IDR_SERVERTYPE
Resource9=IDR_FINDTYPE
Resource10=IDD_CONNECT
Resource11=IDD_ABOUTBOX
Resource12=IDD_LISTVIEW
Resource13=IDD_FIND_ID
Resource14=IDD_PART_LIST
Resource15=IDD_SECTION_LIST
Class22=CDlg
Resource16=IDD_DIALOG1

[CLS:CChildFrame]
Type=0
BaseClass=CMDIChildWnd
HeaderFile=ChildFrm.h
ImplementationFile=ChildFrm.cpp

[CLS:CClientSock]
Type=0
BaseClass=CSocket
HeaderFile=ClientSock.h
ImplementationFile=ClientSock.cpp

[CLS:CCONN]
Type=0
BaseClass=CDialog
HeaderFile=CONN.h
ImplementationFile=CONN.cpp

[CLS:CElec]
Type=0
BaseClass=CFormView
HeaderFile=Elec.h
ImplementationFile=Elec.cpp
Filter=D
VirtualFilter=VWC
LastObject=CElec

[CLS:CElecDoc]
Type=0
BaseClass=CDocument
HeaderFile=ElecDoc.h
ImplementationFile=ElecDoc.cpp

[CLS:CElecFrame]
Type=0
BaseClass=CMDIChildWnd
HeaderFile=ElecFrame.h
ImplementationFile=ElecFrame.cpp

[CLS:CFId]
Type=0
BaseClass=CDialog
HeaderFile=FId.h
ImplementationFile=FId.cpp

[CLS:CFind]
Type=0
BaseClass=CRecordView
HeaderFile=Find.h
ImplementationFile=Find.cpp
LastObject=CFind
Filter=D
VirtualFilter=RVWC

[CLS:CFindDoc]
Type=0
BaseClass=CDocument
HeaderFile=FindDoc.h
ImplementationFile=FindDoc.cpp

[CLS:CFindFrame]
Type=0
BaseClass=CMDIChildWnd
HeaderFile=FindFrame.h
ImplementationFile=FindFrame.cpp

[CLS:CFindSet]
Type=0
HeaderFile=FindSet.h
ImplementationFile=FindSet.cpp
LastObject=CFindSet

[CLS:CFName]
Type=0
BaseClass=CDialog
HeaderFile=FName.h
ImplementationFile=FName.cpp

[CLS:CListDlg]
Type=0
BaseClass=CDialog
HeaderFile=ListDlg.h
ImplementationFile=ListDlg.cpp
LastObject=IDC_REMOTEDATACTL1

[CLS:CMainFrame]
Type=0
BaseClass=CMDIFrameWnd
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
LastObject=CMainFrame
Filter=T
VirtualFilter=fWC

[CLS:CPart]
Type=0
BaseClass=CDialog
HeaderFile=Part.h
ImplementationFile=Part.cpp

[CLS:CSection]
Type=0
BaseClass=CDialog
HeaderFile=Section.h
ImplementationFile=Section.cpp

[CLS:CServerApp]
Type=0
BaseClass=CWinApp
HeaderFile=Server.h
ImplementationFile=Server.cpp
LastObject=ID_CLEAR
Filter=N
VirtualFilter=AC

[CLS:CAboutDlg]
Type=0
BaseClass=CDialog
HeaderFile=Server.cpp
ImplementationFile=Server.cpp

[CLS:CServerDoc]
Type=0
BaseClass=CDocument
HeaderFile=ServerDoc.h
ImplementationFile=ServerDoc.cpp

[CLS:CServerSock]
Type=0
BaseClass=CSocket
HeaderFile=ServerSock.h
ImplementationFile=ServerSock.cpp

[CLS:CServerView]
Type=0
BaseClass=CFormView
HeaderFile=ServerView.h
ImplementationFile=ServerView.cpp
LastObject=ID_CLEAR
Filter=D
VirtualFilter=VWC

[DB:CFindSet]
DB=1
DBType=ODBC
ColumnCount=13
Column1=[DB_ID], 12, 10
Column2=[DB_Pass], 12, 6
Column3=[DB_Poto], 12, 50
Column4=[DB_Name], 12, 20
Column5=[DB_Jnumber], 12, 14
Column6=[DB_Part], 12, 30
Column7=[DB_Section], 12, 30
Column8=[DB_Indate], 12, 15
Column9=[DB_Post], 12, 10
Column10=[DB_Address], 12, 50
Column11=[DB_Tel], 12, 25
Column12=[DB_Hand], 12, 50
Column13=[DB_Memo], 12, 200

[DLG:IDD_CONNECT]
Type=1
Class=CCONN
ControlCount=8
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_STATIC,static,1342308864
Control4=IDC_STATIC,static,1342308864
Control5=IDC_STATIC,static,1342308864
Control6=IDC_EDIT1,edit,1350631552
Control7=IDC_EDIT2,edit,1350631584
Control8=IDC_EDIT3,edit,1350631552

[DLG:IDD_ELE]
Type=1
Class=CElec
ControlCount=29
Control1=IDC_REPORT_DATA1,edit,1350633473
Control2=IDC_REPORT_DATA2,edit,1350633473
Control3=IDC_REPORT_DATA3,edit,1350633473
Control4=IDC_REPORT_DATA4,edit,1350633473
Control5=IDC_REPORT_DATA5,edit,1350633473
Control6=IDC_REPORT_DATA6,edit,1350633473
Control7=IDC_REPORT_DATA7,edit,1350633473
Control8=IDC_REPORT_DATA8,edit,1350633473
Control9=IDC_REPORT_DATA9,edit,1350633540
Control10=IDC_PASS1,button,1476460544
Control11=IDC_PASS2,button,1476460544
Control12=IDC_PASS3,button,1476460544
Control13=IDC_PASS4,button,1476460544
Control14=IDC_STATIC,static,1342308865
Control15=IDC_STATIC,static,1342308865
Control16=IDC_STATIC,static,1342308865
Control17=IDC_STATIC,static,1342308865
Control18=IDC_STATIC,static,1342308865
Control19=IDC_STATIC,static,1342308865
Control20=IDC_PIC1,static,1342181902
Control21=IDC_PIC2,static,1342181902
Control22=IDC_PIC3,static,1342181902
Control23=IDC_PIC4,static,1342181902
Control24=IDC_STATIC,static,1342308865
Control25=IDC_STATIC,static,1342308865
Control26=IDC_STATIC,static,1342308865
Control27=IDC_STATIC,button,1342177287
Control28=IDC_STATIC,button,1476427783
Control29=IDC_STATIC,button,1342178055

[DLG:IDD_FIND_ID]
Type=1
Class=CFId
ControlCount=4
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_STATIC,static,1342308352
Control4=IDC_EDIT_FINDID,edit,1350631552

[DLG:IDD_FIND]
Type=1
Class=CFind
ControlCount=38
Control1=IDC_STATIC,button,1342177287
Control2=IDC_STATIC,static,1342308352
Control3=IDC_EDIT_ID,edit,1350631552
Control4=IDC_STATIC,static,1342308352
Control5=IDC_EDIT_PASS,edit,1350631552
Control6=IDC_STATIC,static,1342308352
Control7=IDC_EDIT_NAME,edit,1350631552
Control8=IDC_STATIC,static,1342308352
Control9=IDC_EDIT_JUMIN,edit,1350631552
Control10=IDC_STATIC,static,1342308352
Control11=IDC_EDIT_PART,edit,1350631552
Control12=IDC_STATIC,static,1342308352
Control13=IDC_EDIT_SECTION,edit,1350631552
Control14=IDC_STATIC,static,1342308352
Control15=IDC_EDIT_INDATE,edit,1350631552
Control16=IDC_STATIC,button,1342177287
Control17=IDC_STATIC,static,1342308352
Control18=IDC_EDIT_POST,edit,1350631552
Control19=IDC_STATIC,static,1342308352
Control20=IDC_EDIT_ADDRESS,edit,1350631556
Control21=IDC_STATIC,static,1342308352
Control22=IDC_EDIT_TEL,edit,1350631552
Control23=IDC_STATIC,button,1342177287
Control24=IDC_STATIC,static,1342308352
Control25=IDC_EDIT_HAND,edit,1350631552
Control26=IDC_STATIC,static,1342308352
Control27=IDC_EDIT_MEMO,edit,1350631556
Control28=IDC_STATIC,button,1342177287
Control29=IDC_BUTTON_ID,button,1342242816
Control30=IDC_BUTTON_NAME,button,1342242816
Control31=IDC_STATIC,button,1342177287
Control32=IDC_BUTTON_PART,button,1342242816
Control33=IDC_BUTTON_EDIT,button,1342242816
Control34=IDC_BUTTON_ADD,button,1342242816
Control35=IDC_BUTTON_DELETE,button,1342242816
Control36=IDC_STATIC,static,1342308352
Control37=IDC_EDIT_TOTAL,edit,1350633472
Control38=IDC_POTO,button,1342242816

[DLG:IDD_FIND_NAME]
Type=1
Class=CFName
ControlCount=4
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_STATIC,static,1342308352
Control4=IDC_EDIT_FINDNAME,edit,1350631552

[DLG:IDD_LISTVIEW]
Type=1
Class=CListDlg
ControlCount=5
Control1=IDCANCEL,button,1342242816
Control2=IDC_LIST_PART,button,1342242816
Control3=IDC_LIST_SECTION,button,1342242816
Control4=IDC_DBGRID2,{00028C00-0000-0000-0000-000000000046},1342242816
Control5=IDC_REMOTEDATACTL1,{43478D73-78E0-11CF-8E78-00A0D100038E},1073741824

[DLG:IDD_PART_LIST]
Type=1
Class=CPart
ControlCount=3
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_PART,edit,1350635520

[DLG:IDD_SECTION_LIST]
Type=1
Class=CSection
ControlCount=3
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_SECTION,edit,1350635520

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=11
Control1=IDC_STATIC,static,1342308480
Control2=IDC_STATIC,static,1342308352
Control3=IDOK,button,1342373889
Control4=IDC_STATIC,static,1342308352
Control5=IDC_STATIC,static,1342308352
Control6=IDC_STATIC,static,1342308352
Control7=IDC_STATIC,static,1342308352
Control8=IDC_STATIC,static,1342308352
Control9=IDC_STATIC,static,1342308352
Control10=IDC_STATIC,static,1342308352
Control11=IDC_STATIC,static,1342177283

[DLG:IDD_SERVER_FORM]
Type=1
Class=CServerView
ControlCount=8
Control1=IDC_GRAP,static,1350566407
Control2=IDC_CHAT_LIST,listbox,1352728833
Control3=IDC_CHAT,edit,1350635520
Control4=IDC_SEND,button,1342242816
Control5=IDC_CONNECT_LIST,listbox,1352728833
Control6=IDC_COUNT,edit,1350631424
Control7=IDC_STATIC,static,1342308865
Control8=IDC_RICHEDIT1,RICHEDIT,1353783300

[TB:IDR_MAINFRAME]
Type=1
Class=?
Command1=ID_CON
Command2=ID_MAIN_VIEW
Command3=ID_FIND_VIEW
Command4=ID_ELEC_VIEW
Command5=ID_WINDOW_CASCADE
Command6=ID_WINDOW_TILE_HORZ
Command7=ID_WINDOW_ARRANGE
Command8=ID_APP_EXIT
Command9=ID_APP_ABOUT
CommandCount=9

[TB:IDR_FINDTOOLBAR]
Type=1
Class=?
Command1=ID_RECORD_FIRST
Command2=ID_RECORD_PREV
Command3=ID_RECORD_NEXT
Command4=ID_RECORD_LAST
Command5=ID_RELOAD
CommandCount=5

[MNU:IDR_MAINFRAME]
Type=1
Class=?
Command1=ID_FILE_OPEN
Command2=ID_FILE_PRINT_SETUP
Command3=ID_FILE_MRU_FILE1
Command4=ID_APP_EXIT
Command5=ID_CON
Command6=ID_CLEAR
Command7=ID_VIEW_TOOLBAR
Command8=ID_VIEW_STATUS_BAR
Command9=ID_WINDOW_CASCADE
Command10=ID_WINDOW_TILE_HORZ
Command11=ID_WINDOW_ARRANGE
Command12=ID_MAIN_VIEW
Command13=ID_FIND_VIEW
Command14=ID_ELEC_VIEW
Command15=ID_APP_ABOUT
CommandCount=15

[MNU:IDR_SERVERTYPE]
Type=1
Class=?
Command1=ID_FILE_SAVE
Command2=ID_FILE_SAVE_AS
Command3=ID_FILE_PRINT
Command4=ID_FILE_PRINT_PREVIEW
Command5=ID_FILE_PRINT_SETUP
Command6=ID_FILE_MRU_FILE1
Command7=ID_APP_EXIT
Command8=ID_VIEW_TOOLBAR
Command9=ID_VIEW_STATUS_BAR
Command10=ID_WINDOW_CASCADE
Command11=ID_WINDOW_TILE_HORZ
Command12=ID_WINDOW_ARRANGE
Command13=ID_MAIN_VIEW
Command14=ID_FIND_VIEW
Command15=ID_ELEC_VIEW
Command16=ID_APP_ABOUT
CommandCount=16

[MNU:IDR_FINDTYPE]
Type=1
Class=?
Command1=ID_VIEW_TOOLBAR
Command2=ID_VIEW_STATUS_BAR
Command3=ID_WINDOW_CASCADE
Command4=ID_WINDOW_TILE_HORZ
Command5=ID_WINDOW_ARRANGE
Command6=ID_MAIN_VIEW
Command7=ID_FIND_VIEW
Command8=ID_ELEC_VIEW
Command9=ID_APP_ABOUT
CommandCount=9

[MNU:IDR_ELECTYPE]
Type=1
Class=?
Command1=ID_VIEW_TOOLBAR
Command2=ID_VIEW_STATUS_BAR
Command3=ID_WINDOW_CASCADE
Command4=ID_WINDOW_TILE_HORZ
Command5=ID_WINDOW_ARRANGE
Command6=ID_MAIN_VIEW
Command7=ID_FIND_VIEW
Command8=ID_ELEC_VIEW
Command9=ID_APP_ABOUT
CommandCount=9

[ACL:IDR_MAINFRAME]
Type=1
Class=?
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

[DLG:IDD_DIALOG1]
Type=1
Class=CDlg
ControlCount=3
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_IMAGE1,{D4A97620-8E8F-11CF-93CD-00AA00C08FDF},1342177280

[CLS:CDlg]
Type=0
HeaderFile=Dlg.h
ImplementationFile=Dlg.cpp
BaseClass=CDialog
Filter=D
VirtualFilter=dWC
LastObject=CDlg

