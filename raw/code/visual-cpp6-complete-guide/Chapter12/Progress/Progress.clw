; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CProgressDlg
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "Progress.h"

ClassCount=2
Class1=CProgressApp
Class2=CProgressDlg

ResourceCount=3
Resource2=IDR_MAINFRAME
Resource3=IDD_PROGRESS_DIALOG

[CLS:CProgressApp]
Type=0
HeaderFile=Progress.h
ImplementationFile=Progress.cpp
Filter=N

[CLS:CProgressDlg]
Type=0
HeaderFile=ProgressDlg.h
ImplementationFile=ProgressDlg.cpp
Filter=D
BaseClass=CDialog
VirtualFilter=dWC



[DLG:IDD_PROGRESS_DIALOG]
Type=1
Class=CProgressDlg
ControlCount=2
Control1=IDC_PROGRESS1,msctls_progress32,1350565888
Control2=IDC_START,button,1342242816

