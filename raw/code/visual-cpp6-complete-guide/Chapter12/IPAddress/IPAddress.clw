; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CAddressDlg
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "Address.h"

ClassCount=4
Class1=CAddressApp
Class2=CAddressDlg

ResourceCount=4
Resource2=IDR_MAINFRAME
Resource3=IDD_ADDRESS_DIALOG
Resource4=IDD_IPADDRESS_DIALOG

[CLS:CAddressApp]
Type=0
HeaderFile=Address.h
ImplementationFile=Address.cpp
Filter=N

[CLS:CAddressDlg]
Type=0
HeaderFile=AddressDlg.h
ImplementationFile=AddressDlg.cpp
Filter=D
BaseClass=CDialog
VirtualFilter=dWC



[DLG:IDD_ADDRESS_DIALOG]
Type=1
Class=CAddressDlg
ControlCount=2
Control1=IDC_IPADDRESS1,SysIPAddress32,1342242816
Control2=IDC_CONNECT,button,1342242816

[DLG:IDD_IPADDRESS_DIALOG]
Type=1
ControlCount=2
Control1=IDC_IPADDRESS1,SysIPAddress32,1342242816
Control2=IDC_CONNECT,button,1342242816

