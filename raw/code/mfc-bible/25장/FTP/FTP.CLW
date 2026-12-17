; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CFtpDlg
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "ftp.h"
LastPage=0

ClassCount=7
Class1=CFtpApp
Class2=CAboutDlg
Class3=CFtpDlg
Class4=CHotButton
Class5=CMyListCtrl
Class6=CRoundButton

ResourceCount=4
Resource1=IDD_ABOUTBOX
Resource2=IDD_FTP_DIALOG
Resource3=IDD_CONNECT_DLG
Class7=CConnectDlg
Resource4=IDR_MAINBAR

[CLS:CFtpApp]
Type=0
BaseClass=CWinApp
HeaderFile=Ftp.h
ImplementationFile=Ftp.cpp

[CLS:CAboutDlg]
Type=0
BaseClass=CDialog
HeaderFile=FtpDlg.cpp
ImplementationFile=FtpDlg.cpp
LastObject=CAboutDlg

[CLS:CFtpDlg]
Type=0
BaseClass=CDialog
HeaderFile=FtpDlg.h
ImplementationFile=FtpDlg.cpp
LastObject=CFtpDlg
Filter=D
VirtualFilter=dWC

[CLS:CHotButton]
Type=0
BaseClass=CButton
HeaderFile=Hotbtn.h
ImplementationFile=Hotbtn.cpp

[CLS:CMyListCtrl]
Type=0
BaseClass=CListCtrl
HeaderFile=MyListCtrl.h
ImplementationFile=MyListCtrl.cpp

[CLS:CRoundButton]
Type=0
BaseClass=CButton
HeaderFile=RoundButton.h
ImplementationFile=RoundButton.cpp

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=4
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308352
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889

[DLG:IDD_FTP_DIALOG]
Type=1
Class=CFtpDlg
ControlCount=9
Control1=IDC_STATIC,button,1342177287
Control2=IDC_STATIC,button,1342177799
Control3=IDC_LOCAL_PATH,static,1342308864
Control4=IDC_REMOTE_PATH,static,1342308864
Control5=IDC_LOCAL_LIST,SysListView32,1342242817
Control6=IDC_REMOTE_LIST,SysListView32,1350631425
Control7=IDC_UPLOAD,button,1342242827
Control8=IDC_DOWNLOAD,button,1342242827
Control9=IDC_STATUS_LIST,listbox,1352728835

[TB:IDR_MAINBAR]
Type=1
Class=?
Command1=IDC_CONNECT
Command2=IDC_DISCONNECT
Command3=ID_INFORMATION
CommandCount=3

[DLG:IDD_CONNECT_DLG]
Type=1
Class=CConnectDlg
ControlCount=8
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_STATIC,static,1342308866
Control4=IDC_STATIC,static,1342308866
Control5=IDC_STATIC,static,1342308866
Control6=IDC_ADDRESS,edit,1350631552
Control7=IDC_USERID,edit,1350631552
Control8=IDC_PASSWORD,edit,1350631552

[CLS:CConnectDlg]
Type=0
HeaderFile=ConnectDlg.h
ImplementationFile=ConnectDlg.cpp
BaseClass=CDialog
Filter=D
LastObject=IDOK
VirtualFilter=dWC

