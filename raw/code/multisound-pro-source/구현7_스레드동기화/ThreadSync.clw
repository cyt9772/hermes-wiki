; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CThreadSyncDlg
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "ThreadSync.h"

ClassCount=3
Class1=CThreadSyncApp
Class2=CThreadSyncDlg
Class3=CAboutDlg

ResourceCount=3
Resource1=IDD_ABOUTBOX
Resource2=IDR_MAINFRAME
Resource3=IDD_THREADSYNC_DIALOG

[CLS:CThreadSyncApp]
Type=0
HeaderFile=ThreadSync.h
ImplementationFile=ThreadSync.cpp
Filter=N

[CLS:CThreadSyncDlg]
Type=0
HeaderFile=ThreadSyncDlg.h
ImplementationFile=ThreadSyncDlg.cpp
Filter=D
BaseClass=CDialog
VirtualFilter=dWC
LastObject=CThreadSyncDlg

[CLS:CAboutDlg]
Type=0
HeaderFile=ThreadSyncDlg.h
ImplementationFile=ThreadSyncDlg.cpp
Filter=D

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=4
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308480
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889

[DLG:IDD_THREADSYNC_DIALOG]
Type=1
Class=CThreadSyncDlg
ControlCount=6
Control1=IDC_LIST1,listbox,1353777409
Control2=IDC_BUTTON_EVENT,button,1342242816
Control3=IDC_LIST2,listbox,1352728833
Control4=IDC_STATIC,static,1342308353
Control5=IDC_STATIC,static,1342308353
Control6=IDC_BUTTON_STOP,button,1342242816

