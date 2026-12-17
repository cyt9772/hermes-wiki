; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=COleDBViewerDlg
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "OleDBViewer.h"

ClassCount=2
Class1=COleDBViewerApp
Class2=COleDBViewerDlg

ResourceCount=3
Resource2=IDR_MAINFRAME
Resource3=IDD_OLEDBVIEWER_DIALOG

[CLS:COleDBViewerApp]
Type=0
HeaderFile=OleDBViewer.h
ImplementationFile=OleDBViewer.cpp
Filter=N

[CLS:COleDBViewerDlg]
Type=0
HeaderFile=OleDBViewerDlg.h
ImplementationFile=OleDBViewerDlg.cpp
Filter=D
BaseClass=CDialog
VirtualFilter=dWC



[DLG:IDD_OLEDBVIEWER_DIALOG]
Type=1
Class=COleDBViewerDlg
ControlCount=1
Control1=IDC_LIST1,SysListView32,1350633473

