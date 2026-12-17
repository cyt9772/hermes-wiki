; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CFullSaver
LastTemplate=generic CWnd
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "ScrSaver.h"
LastPage=0

ClassCount=7
Class1=CScrSaverApp

ResourceCount=2
Class2=CMainFrame
Class3=CAboutDlg
Class4=CMiniSaver
Class5=CSaverText
Resource1=IDD_ABOUTBOX
Class6=CPropDlg
Class7=CFullSaver
Resource2=IDD_SCRSAVER

[CLS:CScrSaverApp]
Type=0
HeaderFile=ScrSaver.h
ImplementationFile=ScrSaver.cpp
Filter=N
LastObject=CScrSaverApp

[CLS:CScrSaverDoc]
Type=0
HeaderFile=ScrSaverDoc.h
ImplementationFile=ScrSaverDoc.cpp
Filter=N

[CLS:CScrSaverView]
Type=0
HeaderFile=ScrSaverView.h
ImplementationFile=ScrSaverView.cpp
Filter=C

[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T




[CLS:CAboutDlg]
Type=0
HeaderFile=ScrSaver.cpp
ImplementationFile=ScrSaver.cpp
Filter=D

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=4
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308480
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889

[CLS:CMiniSaver]
Type=0
HeaderFile=MiniSaver.h
ImplementationFile=MiniSaver.cpp
BaseClass=CWnd
Filter=W
LastObject=CMiniSaver
VirtualFilter=WC

[CLS:CSaverText]
Type=0
HeaderFile=SaverText.h
ImplementationFile=SaverText.cpp
BaseClass=CStatic
Filter=W
LastObject=CSaverText

[DLG:IDD_SCRSAVER]
Type=1
Class=CPropDlg
ControlCount=12
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_EDIT_RED,edit,1350639744
Control4=IDC_EDIT_GREEN,edit,1350639744
Control5=IDC_EDIT_BLUE,edit,1350639744
Control6=IDC_STATIC,static,1342308352
Control7=IDC_STATIC,static,1342308352
Control8=IDC_STATIC,static,1342308352
Control9=IDC_STATIC,button,1342177287
Control10=IDC_TEXTINFO,edit,1350631552
Control11=IDC_STATIC,static,1342308352
Control12=IDC_STATIC,static,1342177806

[CLS:CPropDlg]
Type=0
HeaderFile=PropDlg.h
ImplementationFile=PropDlg.cpp
BaseClass=CDialog
Filter=D
LastObject=CPropDlg
VirtualFilter=dWC

[CLS:CFullSaver]
Type=0
HeaderFile=FullSaver.h
ImplementationFile=FullSaver.cpp
BaseClass=CMiniSaver
Filter=W
LastObject=CFullSaver

