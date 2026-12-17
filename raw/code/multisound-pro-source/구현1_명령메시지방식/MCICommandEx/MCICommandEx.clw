; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CMCICommandExDlg
LastTemplate=generic CWnd
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "MCICommandEx.h"

ClassCount=4
Class1=CMCICommandExApp
Class2=CMCICommandExDlg
Class3=CAboutDlg

ResourceCount=3
Resource1=IDD_ABOUTBOX
Resource2=IDR_MAINFRAME
Class4=CMCICommand
Resource3=IDD_MCICOMMANDEX_DIALOG

[CLS:CMCICommandExApp]
Type=0
HeaderFile=MCICommandEx.h
ImplementationFile=MCICommandEx.cpp
Filter=N

[CLS:CMCICommandExDlg]
Type=0
HeaderFile=MCICommandExDlg.h
ImplementationFile=MCICommandExDlg.cpp
Filter=D
BaseClass=CDialog
VirtualFilter=dWC
LastObject=IDC_BUTTON_ENDPOINT

[CLS:CAboutDlg]
Type=0
HeaderFile=MCICommandExDlg.h
ImplementationFile=MCICommandExDlg.cpp
Filter=D

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=4
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308480
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889

[DLG:IDD_MCICOMMANDEX_DIALOG]
Type=1
Class=CMCICommandExDlg
ControlCount=11
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_BUTTON_OPEN,button,1342242816
Control4=IDC_BUTTON_PLAY,button,1342242816
Control5=IDC_BUTTON_STARTPOINT,button,1342242816
Control6=IDC_BUTTON_ENDPOINT,button,1342242816
Control7=IDC_BUTTON_STOP,button,1342242816
Control8=IDC_BUTTON_PAUSE,button,1342242816
Control9=IDC_BUTTON_RECORD,button,1342242816
Control10=IDC_STATIC_FILENAME,static,1342308352
Control11=IDC_STATIC_STATUS,static,1342308352

[CLS:CMCICommand]
Type=0
HeaderFile=MCICommand.h
ImplementationFile=MCICommand.cpp
BaseClass=generic CWnd
Filter=W
LastObject=CMCICommand

