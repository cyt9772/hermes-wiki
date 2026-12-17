; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CWavePlayDlg
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "WavePlay.h"

ClassCount=3
Class1=CWavePlayApp
Class2=CWavePlayDlg
Class3=CAboutDlg

ResourceCount=3
Resource1=IDD_ABOUTBOX
Resource2=IDR_MAINFRAME
Resource3=IDD_WAVEPLAY_DIALOG

[CLS:CWavePlayApp]
Type=0
HeaderFile=WavePlay.h
ImplementationFile=WavePlay.cpp
Filter=N

[CLS:CWavePlayDlg]
Type=0
HeaderFile=WavePlayDlg.h
ImplementationFile=WavePlayDlg.cpp
Filter=D
BaseClass=CDialog
VirtualFilter=dWC
LastObject=CWavePlayDlg

[CLS:CAboutDlg]
Type=0
HeaderFile=WavePlayDlg.h
ImplementationFile=WavePlayDlg.cpp
Filter=D

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=4
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308480
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889

[DLG:IDD_WAVEPLAY_DIALOG]
Type=1
Class=CWavePlayDlg
ControlCount=8
Control1=IDC_STATIC,button,1342177287
Control2=IDC_OPEN_FILE,button,1342242816
Control3=IDC_FILE_PATH,static,1342308864
Control4=IDC_START,button,1342242816
Control5=IDC_PLAY,button,1342242816
Control6=IDC_END,button,1342242816
Control7=IDC_PAUSE,button,1342242816
Control8=IDC_RECORD,button,1342242816

