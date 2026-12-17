; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CClientSocket
LastTemplate=CRecordset
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "GoStopServer.h"
LastPage=0

ClassCount=11
Class1=CGoStopServerApp
Class2=CGoStopServerDoc
Class3=CGoStopServerView
Class4=CMainFrame

ResourceCount=5
Resource1=IDD_GOSTOPSERVER_FORM
Resource2=IDD_INFODLG
Class5=CAboutDlg
Class6=CListenSocket
Class7=CClientSocket
Resource3=IDR_MYMENU
Class8=CInfoDlg
Class9=CData
Class10=CRoomData
Resource4=IDR_MAINFRAME
Class11=CGoSet
Resource5=IDD_ABOUTBOX

[CLS:CGoStopServerApp]
Type=0
HeaderFile=GoStopServer.h
ImplementationFile=GoStopServer.cpp
Filter=N

[CLS:CGoStopServerDoc]
Type=0
HeaderFile=GoStopServerDoc.h
ImplementationFile=GoStopServerDoc.cpp
Filter=N
BaseClass=CDocument
VirtualFilter=DC
LastObject=CGoStopServerDoc

[CLS:CGoStopServerView]
Type=0
HeaderFile=GoStopServerView.h
ImplementationFile=GoStopServerView.cpp
Filter=D
BaseClass=CFormView
VirtualFilter=VWC
LastObject=CGoStopServerView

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
HeaderFile=GoStopServer.cpp
ImplementationFile=GoStopServer.cpp
Filter=D

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=5
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308480
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889
Control5=IDC_DISPLAY_STATIC,static,1342308352

[MNU:IDR_MAINFRAME]
Type=1
Class=CMainFrame
Command1=ID_APP_EXIT
Command2=ID_VIEW_STATUS_BAR
Command3=ID_APP_ABOUT
CommandCount=3

[ACL:IDR_MAINFRAME]
Type=1
Class=CMainFrame
Command1=ID_NEXT_PANE
Command2=ID_PREV_PANE
CommandCount=2

[DLG:IDD_GOSTOPSERVER_FORM]
Type=1
Class=CGoStopServerView
ControlCount=11
Control1=IDC_STATIC,button,1342177287
Control2=IDC_STATIC,static,1342308864
Control3=IDC_STATIC,static,1342308864
Control4=IDC_STATIC,static,1342308864
Control5=IDC_STATIC,static,1342308864
Control6=IDC_MAX_ROOM,edit,1350633602
Control7=IDC_CONNECT_COUNT,edit,1350633602
Control8=IDC_ACTIVATE_ROOM,edit,1350633602
Control9=IDC_CUR_CONNECT_COUNT,edit,1350633602
Control10=IDC_STATIC,static,1342308352
Control11=IDC_MAX_COUNT,edit,1350633602

[CLS:CListenSocket]
Type=0
HeaderFile=ListenSocket.h
ImplementationFile=ListenSocket.cpp
BaseClass=CAsyncSocket
Filter=N
LastObject=CListenSocket
VirtualFilter=q

[CLS:CClientSocket]
Type=0
HeaderFile=ClientSocket.h
ImplementationFile=ClientSocket.cpp
BaseClass=CAsyncSocket
Filter=N
LastObject=CClientSocket
VirtualFilter=q

[CLS:CInfoDlg]
Type=0
HeaderFile=InfoDlg.h
ImplementationFile=InfoDlg.cpp
BaseClass=CDialog
Filter=D
LastObject=CInfoDlg
VirtualFilter=dWC

[DLG:IDD_INFODLG]
Type=1
Class=CInfoDlg
ControlCount=5
Control1=ID_OK,button,1342242816
Control2=IDC_STATIC,static,1342308352
Control3=IDC_STATIC,static,1342308352
Control4=IDC_MAX_ROOM,edit,1350631552
Control5=IDC_CONNECT_COUNT,edit,1350631552

[CLS:CData]
Type=0
HeaderFile=Data.h
ImplementationFile=Data.cpp
BaseClass=CCmdTarget
Filter=N
LastObject=CData
VirtualFilter=C

[CLS:CRoomData]
Type=0
HeaderFile=RoomData.h
ImplementationFile=RoomData.cpp
BaseClass=CCmdTarget
Filter=N
LastObject=CRoomData

[MNU:IDR_MYMENU]
Type=1
Class=?
Command1=ID_MYMENU_SHOW
Command2=ID_MYMENU_EXIT
CommandCount=2

[CLS:CGoSet]
Type=0
HeaderFile=GoSet.h
ImplementationFile=GoSet.cpp
BaseClass=CRecordset
Filter=N
VirtualFilter=r
LastObject=CGoSet

[DB:CGoSet]
DB=1
DBType=ODBC
ColumnCount=5
Column1=[ID], 12, 255
Column2=[PASSWORD], 12, 255
Column3=[NAME], 12, 255
Column4=[SCORE], 4, 4
Column5=[JOINING], 4, 4

