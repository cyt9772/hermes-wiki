; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CPowerPointDlg
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "PowerPoint.h"

ClassCount=3
Class1=CPowerPointApp
Class2=CPowerPointDlg
Class3=CAboutDlg

ResourceCount=3
Resource1=IDD_ABOUTBOX
Resource2=IDR_MAINFRAME
Resource3=IDD_POWERPOINT_DIALOG

[CLS:CPowerPointApp]
Type=0
HeaderFile=PowerPoint.h
ImplementationFile=PowerPoint.cpp
Filter=N

[CLS:CPowerPointDlg]
Type=0
HeaderFile=PowerPointDlg.h
ImplementationFile=PowerPointDlg.cpp
Filter=D
LastObject=CPowerPointDlg
BaseClass=CDialog
VirtualFilter=dWC

[CLS:CAboutDlg]
Type=0
HeaderFile=PowerPointDlg.h
ImplementationFile=PowerPointDlg.cpp
Filter=D

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=4
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308480
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889

[DLG:IDD_POWERPOINT_DIALOG]
Type=1
Class=CPowerPointDlg
ControlCount=6
Control1=IDC_PPT_START,button,1342242816
Control2=IDC_PPT_PRESENTATION,button,1342242827
Control3=IDC_PPT_SLIDE,button,1342242827
Control4=IDC_PPT_SHAPE,button,1342242827
Control5=IDC_PPT_SLIDESHOW,button,1342242827
Control6=IDC_PPT_EXIT,button,1342242816

