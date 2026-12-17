; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CMidiExDlg
LastTemplate=generic CWnd
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "MidiEx.h"

ClassCount=4
Class1=CMidiExApp
Class2=CMidiExDlg
Class3=CAboutDlg

ResourceCount=3
Resource1=IDD_ABOUTBOX
Resource2=IDR_MAINFRAME
Class4=CMidiOut
Resource3=IDD_MIDIEX_DIALOG

[CLS:CMidiExApp]
Type=0
HeaderFile=MidiEx.h
ImplementationFile=MidiEx.cpp
Filter=N

[CLS:CMidiExDlg]
Type=0
HeaderFile=MidiExDlg.h
ImplementationFile=MidiExDlg.cpp
Filter=D
LastObject=CMidiExDlg
BaseClass=CDialog
VirtualFilter=dWC

[CLS:CAboutDlg]
Type=0
HeaderFile=MidiExDlg.h
ImplementationFile=MidiExDlg.cpp
Filter=D

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=4
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308480
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889

[DLG:IDD_MIDIEX_DIALOG]
Type=1
Class=CMidiExDlg
ControlCount=2
Control1=IDOK,button,1342242817
Control2=IDC_COMBO_INSTRUMENT,combobox,1344339970

[CLS:CMidiOut]
Type=0
HeaderFile=MidiOut.h
ImplementationFile=MidiOut.cpp
BaseClass=generic CWnd
Filter=W

