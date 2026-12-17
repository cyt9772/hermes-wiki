; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CNetViewDlg
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "NetView.h"

ClassCount=3
Class1=CNetViewApp
Class2=CNetViewDlg
Class3=CAboutDlg

ResourceCount=3
Resource1=IDD_ABOUTBOX
Resource2=IDR_MAINFRAME
Resource3=IDD_NETVIEW_DIALOG

[CLS:CNetViewApp]
Type=0
HeaderFile=NetView.h
ImplementationFile=NetView.cpp
Filter=N

[CLS:CNetViewDlg]
Type=0
HeaderFile=NetViewDlg.h
ImplementationFile=NetViewDlg.cpp
Filter=D
BaseClass=CDialog
VirtualFilter=dWC
LastObject=IDC_CONNECTDLG

[CLS:CAboutDlg]
Type=0
HeaderFile=NetViewDlg.h
ImplementationFile=NetViewDlg.cpp
Filter=D

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=4
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308480
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889

[DLG:IDD_NETVIEW_DIALOG]
Type=1
Class=CNetViewDlg
ControlCount=5
Control1=IDC_TREE1,SysTreeView32,1350636039
Control2=IDC_DISPLAY,button,1342242816
Control3=IDC_CONNECTDLG,button,1342242816
Control4=IDC_DISCONNECTDLG,button,1342242816
Control5=IDC_USER,static,1342308864

