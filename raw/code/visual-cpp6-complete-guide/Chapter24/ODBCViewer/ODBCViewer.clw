; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CNamecard
LastTemplate=CRecordset
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "ODBCViewer.h"

ClassCount=3
Class1=CODBCViewerApp
Class2=CODBCViewerDlg

ResourceCount=2
Resource1=IDR_MAINFRAME
Resource2=IDD_ODBCVIEWER_DIALOG
Class3=CNamecard

[CLS:CODBCViewerApp]
Type=0
HeaderFile=ODBCViewer.h
ImplementationFile=ODBCViewer.cpp
Filter=N

[CLS:CODBCViewerDlg]
Type=0
HeaderFile=ODBCViewerDlg.h
ImplementationFile=ODBCViewerDlg.cpp
Filter=D
BaseClass=CDialog
VirtualFilter=dWC



[DLG:IDD_ODBCVIEWER_DIALOG]
Type=1
Class=CODBCViewerDlg
ControlCount=1
Control1=IDC_LIST1,SysListView32,1350633473

[CLS:CNamecard]
Type=0
HeaderFile=Namecard.h
ImplementationFile=Namecard.cpp
BaseClass=CRecordset
Filter=N
VirtualFilter=r

[DB:CNamecard]
DB=1
DBType=ODBC
ColumnCount=5
Column1=[strName], 12, 20
Column2=[strPhone], 12, 40
Column3=[strAddress], 12, 100
Column4=[bSex], -7, 1
Column5=[dateBirth], 11, 16

