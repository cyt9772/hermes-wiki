; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CNumEdit
LastTemplate=CEdit
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "Edit.h"

ClassCount=4
Class1=CEditApp
Class2=CEditDlg

ResourceCount=2
Resource1=IDR_MAINFRAME
Class3=CNumEdit
Class4=CCharEdit
Resource2=IDD_EDIT_DIALOG

[CLS:CEditApp]
Type=0
HeaderFile=Edit.h
ImplementationFile=Edit.cpp
Filter=N

[CLS:CEditDlg]
Type=0
HeaderFile=EditDlg.h
ImplementationFile=EditDlg.cpp
Filter=D
BaseClass=CDialog
VirtualFilter=dWC



[DLG:IDD_EDIT_DIALOG]
Type=1
Class=CEditDlg
ControlCount=6
Control1=IDC_EDIT1,edit,1350631552
Control2=IDC_EDIT2,edit,1350631552
Control3=IDOK,button,1342242817
Control4=IDCANCEL,button,1342242816
Control5=IDC_STATIC,static,1342308352
Control6=IDC_STATIC,static,1342308352

[CLS:CNumEdit]
Type=0
HeaderFile=NumEdit.h
ImplementationFile=NumEdit.cpp
BaseClass=CEdit
Filter=W
VirtualFilter=WC
LastObject=CNumEdit

[CLS:CCharEdit]
Type=0
HeaderFile=CharEdit.h
ImplementationFile=CharEdit.cpp
BaseClass=CEdit
Filter=W
VirtualFilter=WC
LastObject=CCharEdit

