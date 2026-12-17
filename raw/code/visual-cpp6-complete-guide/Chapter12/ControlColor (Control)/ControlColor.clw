; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CColorEdit
LastTemplate=CEdit
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "ControlColor.h"

ClassCount=3
Class1=CControlColorApp
Class2=CControlColorDlg

ResourceCount=2
Resource1=IDR_MAINFRAME
Class3=CColorEdit
Resource2=IDD_CONTROLCOLOR_DIALOG

[CLS:CControlColorApp]
Type=0
HeaderFile=ControlColor.h
ImplementationFile=ControlColor.cpp
Filter=N

[CLS:CControlColorDlg]
Type=0
HeaderFile=ControlColorDlg.h
ImplementationFile=ControlColorDlg.cpp
Filter=D
BaseClass=CDialog
VirtualFilter=dWC



[DLG:IDD_CONTROLCOLOR_DIALOG]
Type=1
Class=CControlColorDlg
ControlCount=4
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_EDIT1,edit,1350631552
Control4=IDC_STATIC,static,1342308352

[CLS:CColorEdit]
Type=0
HeaderFile=ColorEdit.h
ImplementationFile=ColorEdit.cpp
BaseClass=CEdit
Filter=W
VirtualFilter=WC
LastObject=CColorEdit

