; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
ClassCount=2
Class1=CDBConnectApp
LastClass=CConnectDlg
NewFileInclude2=#include "DBConnect.h"
ResourceCount=1
NewFileInclude1=#include "stdafx.h"
Class2=CConnectDlg
LastTemplate=CDialog
Resource1=IDD_CONNECT_DLG

[CLS:CDBConnectApp]
Type=0
HeaderFile=DBConnect.h
ImplementationFile=DBConnect.cpp
Filter=N
LastObject=CDBConnectApp
BaseClass=CWinApp
VirtualFilter=AC

[DLG:IDD_CONNECT_DLG]
Type=1
Class=CConnectDlg
ControlCount=8
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_STATIC,static,1342308865
Control4=IDC_USER_EDIT,edit,1350631552
Control5=IDC_STATIC,static,1342308865
Control6=IDC_STATIC,static,1342308865
Control7=IDC_PASSWORD_EDIT,edit,1350631584
Control8=IDC_ALIAS_EDIT,edit,1350631552

[CLS:CConnectDlg]
Type=0
HeaderFile=ConnectDlg.h
ImplementationFile=ConnectDlg.cpp
BaseClass=CDialog
Filter=D
LastObject=CConnectDlg
VirtualFilter=dWC

