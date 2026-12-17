; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CEnterNotifyEdit
LastTemplate=CEdit
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "chat.h"
LastPage=0

ClassCount=6
Class1=CChatApp
Class2=CChatDlg
Class3=CConnectDlg
Class4=CDataSocket
Class5=CServerSocket

ResourceCount=2
Resource1=IDD_CHAT_DIALOG
Class6=CEnterNotifyEdit
Resource2=IDD_IPADDRESS

[CLS:CChatApp]
Type=0
BaseClass=CWinApp
HeaderFile=Chat.h
ImplementationFile=Chat.cpp
LastObject=CChatApp

[CLS:CChatDlg]
Type=0
BaseClass=CDialog
HeaderFile=ChatDlg.h
ImplementationFile=ChatDlg.cpp
Filter=D
VirtualFilter=dWC

[CLS:CConnectDlg]
Type=0
BaseClass=CDialog
HeaderFile=ConnectDlg.h
ImplementationFile=ConnectDlg.cpp
LastObject=CConnectDlg
Filter=D
VirtualFilter=dWC

[CLS:CDataSocket]
Type=0
BaseClass=CSocket
HeaderFile=DataSocket.h
ImplementationFile=DataSocket.cpp

[CLS:CServerSocket]
Type=0
BaseClass=CSocket
HeaderFile=ServerSocket.h
ImplementationFile=ServerSocket.cpp

[DLG:IDD_CHAT_DIALOG]
Type=1
Class=CChatDlg
ControlCount=3
Control1=IDC_CONNECT,button,1342242816
Control2=IDC_LIST1,listbox,1352728833
Control3=IDC_EDIT1,edit,1350635652

[DLG:IDD_IPADDRESS]
Type=1
Class=CConnectDlg
ControlCount=3
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_EDIT1,edit,1350631552

[CLS:CEnterNotifyEdit]
Type=0
HeaderFile=EnterNotifyEdit.h
ImplementationFile=EnterNotifyEdit.cpp
BaseClass=CEdit
Filter=W
VirtualFilter=WC
LastObject=CEnterNotifyEdit

