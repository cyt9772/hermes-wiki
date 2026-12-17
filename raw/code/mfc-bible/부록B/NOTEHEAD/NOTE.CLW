; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CHolderEdit
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "Note.h"

ClassCount=4
Class1=CNoteApp
Class2=CNoteDlg
Class3=CNoteHolder
Class4=CHolderEdit

ResourceCount=3
Resource2=IDR_MAINFRAME
Resource3=IDD_NOTE_DIALOG

[CLS:CNoteApp]
Type=0
HeaderFile=Note.h
ImplementationFile=Note.cpp
Filter=N

[CLS:CNoteDlg]
Type=0
HeaderFile=NoteDlg.h
ImplementationFile=NoteDlg.cpp
Filter=D
BaseClass=CDialog
VirtualFilter=dWC
LastObject=IDC_EDIT3

[CLS:CNoteHolder]
Type=0
HeaderFile=NoteHolder.h
ImplementationFile=NoteHolder.cpp
BaseClass=CWnd
Filter=W
VirtualFilter=WC
LastObject=CNoteHolder

[CLS:CHolderEdit]
Type=0
HeaderFile=HolderEdit.h
ImplementationFile=HolderEdit.cpp
BaseClass=CEdit
Filter=W
VirtualFilter=WC
LastObject=CHolderEdit

[DLG:IDD_NOTE_DIALOG]
Type=1
Class=CNoteDlg
ControlCount=1
Control1=IDC_EDIT1,edit,1350635716

