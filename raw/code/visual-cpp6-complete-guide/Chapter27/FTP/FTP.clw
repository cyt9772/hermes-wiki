; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CFTPDlg
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "FTP.h"

ClassCount=2
Class1=CFTPApp
Class2=CFTPDlg

ResourceCount=4
Resource2=IDR_MAINFRAME
Resource3=IDD_FTP_DIALOG
Resource4=IDD_CONNECT

[CLS:CFTPApp]
Type=0
HeaderFile=FTP.h
ImplementationFile=FTP.cpp
Filter=N

[CLS:CFTPDlg]
Type=0
HeaderFile=FTPDlg.h
ImplementationFile=FTPDlg.cpp
Filter=D
BaseClass=CDialog
VirtualFilter=dWC
LastObject=CFTPDlg



[DLG:IDD_FTP_DIALOG]
Type=1
Class=CFTPDlg
ControlCount=13
Control1=IDC_LOCALDIRTEXT,static,1342308864
Control2=IDC_REMOTEFILE,listbox,1352728835
Control3=IDC_REMOTEDIR,listbox,1352728835
Control4=IDC_LOCALFILE,listbox,1352728835
Control5=IDC_LOCALDIR,listbox,1352728835
Control6=IDC_REMOTEDIRTEXT,static,1342308864
Control7=IDC_UPLOAD,button,1342242816
Control8=IDC_DOWNLOAD,button,1342242816
Control9=IDC_STATIC,static,1342308864
Control10=IDC_STATIC,static,1342308864
Control11=IDC_CONNECT,button,1342242816
Control12=IDC_STATIC,button,1342177287
Control13=IDC_STATIC,button,1342177287

[DLG:IDD_CONNECT]
Type=1
Class=?
ControlCount=9
Control1=IDC_IP_ADDRESS,combobox,1344339970
Control2=IDC_NAME,combobox,1344339970
Control3=IDC_PASSWORD,edit,1350631584
Control4=IDOK,button,1342242817
Control5=IDCANCEL,button,1342242817
Control6=IDC_STATIC,static,1342308864
Control7=IDC_STATIC,static,1342308864
Control8=IDC_STATIC,static,1342308864
Control9=IDC_CHECK1,button,1342242819

