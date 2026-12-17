; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CFFT_MFCDlg
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "FFT_MFC.h"

ClassCount=3
Class1=CFFT_MFCApp
Class2=CFFT_MFCDlg
Class3=CAboutDlg

ResourceCount=3
Resource1=IDD_ABOUTBOX
Resource2=IDR_MAINFRAME
Resource3=IDD_FFT_MFC_DIALOG

[CLS:CFFT_MFCApp]
Type=0
HeaderFile=FFT_MFC.h
ImplementationFile=FFT_MFC.cpp
Filter=N

[CLS:CFFT_MFCDlg]
Type=0
HeaderFile=FFT_MFCDlg.h
ImplementationFile=FFT_MFCDlg.cpp
Filter=D
BaseClass=CDialog
VirtualFilter=dWC
LastObject=IDC_BTN_LOGPOWER

[CLS:CAboutDlg]
Type=0
HeaderFile=FFT_MFCDlg.h
ImplementationFile=FFT_MFCDlg.cpp
Filter=D

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=4
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308480
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889

[DLG:IDD_FFT_MFC_DIALOG]
Type=1
Class=CFFT_MFCDlg
ControlCount=25
Control1=IDC_RADIO32,button,1342308361
Control2=IDC_RADIO64,button,1342308361
Control3=IDC_RADIO128,button,1342308361
Control4=IDC_RADIO256,button,1342308361
Control5=IDC_RADIO1024,button,1342308361
Control6=IDC_BTN_MAKESIGN,button,1342242816
Control7=IDC_STATIC,button,1342178055
Control8=IDC_LIST_ATTRIBUTE,listbox,1352728835
Control9=IDC_STATIC,button,1342178055
Control10=IDC_RADIO_RECT,button,1342308361
Control11=IDC_RADIO_HANNING,button,1342308361
Control12=IDC_RADIO_HAMMING,button,1342308361
Control13=IDC_RADIO_BLACKMAN,button,1342308361
Control14=IDC_RADIO_BARTLETTE,button,1342308361
Control15=IDC_DRAWRECT,static,1342308352
Control16=IDC_BTN_WINDOW,button,1342242816
Control17=IDC_BTN_MAGNITUDE,button,1342242816
Control18=IDC_RADIO512,button,1342308361
Control19=IDC_BTN_PHASE,button,1342242816
Control20=IDC_EDIT_FREQ,edit,1350631552
Control21=IDC_EDIT_AMP,edit,1350631552
Control22=IDC_STATIC,static,1342308352
Control23=IDC_STATIC,static,1342308352
Control24=IDC_BTN_POWER,button,1342242816
Control25=IDC_BTN_LOGPOWER,button,1342242816

