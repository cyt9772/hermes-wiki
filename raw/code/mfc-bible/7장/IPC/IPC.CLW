; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CIPCView
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "IPC.h"
LastPage=0

ClassCount=5
Class1=CIPCApp
Class2=CIPCDoc
Class3=CIPCView
Class4=CMainFrame

ResourceCount=7
Resource1=IDD_ABOUTBOX
Resource2=IDR_MAINFRAME
Class5=CAboutDlg
Resource7=IDD_IPC_FORM

[CLS:CIPCApp]
Type=0
HeaderFile=IPC.h
ImplementationFile=IPC.cpp
Filter=N

[CLS:CIPCDoc]
Type=0
HeaderFile=IPCDoc.h
ImplementationFile=IPCDoc.cpp
Filter=N

[CLS:CIPCView]
Type=0
HeaderFile=IPCView.h
ImplementationFile=IPCView.cpp
Filter=D
BaseClass=CFormView
VirtualFilter=VWC
LastObject=IDC_USER_MSG

[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T




[CLS:CAboutDlg]
Type=0
HeaderFile=IPC.cpp
ImplementationFile=IPC.cpp
Filter=D

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=4
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308480
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889

[MNU:IDR_MAINFRAME]
Type=1
Class=CMainFrame
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_SAVE
Command4=ID_FILE_SAVE_AS
Command5=ID_FILE_MRU_FILE1
Command6=ID_APP_EXIT
Command7=ID_EDIT_UNDO
Command8=ID_EDIT_CUT
Command9=ID_EDIT_COPY
Command10=ID_EDIT_PASTE
Command11=ID_APP_ABOUT
CommandCount=11

[ACL:IDR_MAINFRAME]
Type=1
Class=CMainFrame
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_SAVE
Command4=ID_EDIT_UNDO
Command5=ID_EDIT_CUT
Command6=ID_EDIT_COPY
Command7=ID_EDIT_PASTE
Command8=ID_EDIT_UNDO
Command9=ID_EDIT_CUT
Command10=ID_EDIT_COPY
Command11=ID_EDIT_PASTE
Command12=ID_NEXT_PANE
Command13=ID_PREV_PANE
CommandCount=13

[DLG:IDD_IPC_FORM]
Type=1
Class=CIPCView
ControlCount=3
Control1=IDC_USER_MSG,button,1342242816
Control2=IDC_DATA,edit,1353781252
Control3=IDC_COPY_DATA,button,1342251008

