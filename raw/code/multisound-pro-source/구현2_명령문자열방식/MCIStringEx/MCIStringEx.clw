; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CMCIString
LastTemplate=generic CWnd
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "MCIStringEx.h"

ClassCount=4
Class1=CMCIStringExApp
Class2=CMCIStringExDlg
Class3=CAboutDlg

ResourceCount=3
Resource1=IDD_ABOUTBOX
Resource2=IDR_MAINFRAME
Class4=CMCIString
Resource3=IDD_MCISTRINGEX_DIALOG

[CLS:CMCIStringExApp]
Type=0
HeaderFile=MCIStringEx.h
ImplementationFile=MCIStringEx.cpp
Filter=N

[CLS:CMCIStringExDlg]
Type=0
HeaderFile=MCIStringExDlg.h
ImplementationFile=MCIStringExDlg.cpp
Filter=D
BaseClass=CDialog
VirtualFilter=dWC
LastObject=IDC_BUTTON_APPLY

[CLS:CAboutDlg]
Type=0
HeaderFile=MCIStringExDlg.h
ImplementationFile=MCIStringExDlg.cpp
Filter=D

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=4
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308480
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889

[DLG:IDD_MCISTRINGEX_DIALOG]
Type=1
Class=CMCIStringExDlg
ControlCount=12
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_BUTTON_OPEN,button,1342242816
Control4=IDC_BUTTON_PLAY,button,1342242816
Control5=IDC_BUTTON_STOP,button,1342242816
Control6=IDC_BUTTON_PAUSE,button,1342242816
Control7=IDC_BUTTON_START,button,1342242816
Control8=IDC_BUTTON_RECORD,button,1342242816
Control9=IDC_STATIC_STATUS,static,1342308352
Control10=IDC_STATIC,button,1342177287
Control11=IDC_EDIT_STRING,edit,1350631552
Control12=IDC_BUTTON_APPLY,button,1342242816

[CLS:CMCIString]
Type=0
HeaderFile=MCIString.h
ImplementationFile=MCIString.cpp
BaseClass=generic CWnd
Filter=W

