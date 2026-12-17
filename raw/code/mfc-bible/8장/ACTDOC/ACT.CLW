; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CAboutDlg
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "Act.h"
LastPage=0

ClassCount=9
Class1=CActApp
Class2=CActDoc
Class3=CActView
Class4=CMainFrame
Class5=CInPlaceFrame
Class9=CAboutDlg

ResourceCount=6
Resource1=IDR_CNTR_INPLACE
Resource2=IDR_MAINFRAME
Resource4=IDR_SRVR_INPLACE
Resource5=IDR_SRVR_EMBEDDED
Resource6=IDD_ABOUTBOX

[CLS:CActApp]
Type=0
HeaderFile=Act.h
ImplementationFile=Act.cpp
Filter=N

[CLS:CActDoc]
Type=0
HeaderFile=ActDoc.h
ImplementationFile=ActDoc.cpp
Filter=N

[CLS:CActView]
Type=0
HeaderFile=ActView.h
ImplementationFile=ActView.cpp
Filter=C

[CLS:CMainFrame]
Type=0
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T

[CLS:CInPlaceFrame]
Type=0
HeaderFile=IpFrame.h
ImplementationFile=IpFrame.cpp
Filter=T



[CLS:CAboutDlg]
Type=0
HeaderFile=Act.cpp
ImplementationFile=Act.cpp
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
Command11=ID_EDIT_PASTE_SPECIAL
Command12=ID_EDIT_SELECT_ALL
Command13=ID_EDIT_FIND
Command14=ID_EDIT_REPEAT
Command15=ID_EDIT_REPLACE
Command16=ID_OLE_INSERT_NEW
Command17=ID_OLE_EDIT_LINKS
Command18=ID_OLE_EDIT_PROPERTIES
Command19=ID_OLE_VERB_FIRST
Command20=ID_APP_ABOUT
CommandCount=20

[MNU:IDR_CNTR_INPLACE]
Type=1
Class=CActView
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_SAVE
Command4=ID_FILE_SAVE_AS
Command5=ID_FILE_MRU_FILE1
Command6=ID_APP_EXIT
CommandCount=6

[MNU:IDR_SRVR_INPLACE]
Type=1
Class=CActView
Command1=ID_EDIT_UNDO
Command2=ID_EDIT_CUT
Command3=ID_EDIT_COPY
Command4=ID_EDIT_PASTE
Command5=ID_EDIT_PASTE_SPECIAL
Command6=ID_EDIT_SELECT_ALL
Command7=ID_EDIT_FIND
Command8=ID_EDIT_REPEAT
Command9=ID_EDIT_REPLACE
Command10=ID_OLE_INSERT_NEW
Command11=ID_OLE_EDIT_LINKS
Command12=ID_OLE_EDIT_PROPERTIES
Command13=ID_OLE_VERB_FIRST
Command14=ID_APP_ABOUT
CommandCount=14

[MNU:IDR_SRVR_EMBEDDED]
Type=1
Class=CActView
Command1=ID_FILE_UPDATE
Command2=ID_FILE_SAVE_COPY_AS
Command3=ID_APP_EXIT
Command4=ID_EDIT_UNDO
Command5=ID_EDIT_CUT
Command6=ID_EDIT_COPY
Command7=ID_EDIT_PASTE
Command8=ID_EDIT_PASTE_SPECIAL
Command9=ID_EDIT_SELECT_ALL
Command10=ID_EDIT_FIND
Command11=ID_EDIT_REPEAT
Command12=ID_EDIT_REPLACE
Command13=ID_OLE_INSERT_NEW
Command14=ID_OLE_EDIT_LINKS
Command15=ID_OLE_EDIT_PROPERTIES
Command16=ID_OLE_VERB_FIRST
Command17=ID_APP_ABOUT
CommandCount=17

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
Command8=ID_EDIT_SELECT_ALL
Command9=ID_EDIT_FIND
Command10=ID_EDIT_REPEAT
Command11=ID_EDIT_REPLACE
Command12=ID_OLE_EDIT_PROPERTIES
Command13=ID_EDIT_UNDO
Command14=ID_EDIT_CUT
Command15=ID_EDIT_COPY
Command16=ID_EDIT_PASTE
Command17=ID_NEXT_PANE
Command18=ID_PREV_PANE
Command19=ID_CANCEL_EDIT_CNTR
CommandCount=19

[ACL:IDR_CNTR_INPLACE]
Type=1
Class=CActView
Command1=ID_FILE_NEW
Command2=ID_FILE_OPEN
Command3=ID_FILE_SAVE
Command4=ID_NEXT_PANE
Command5=ID_PREV_PANE
Command6=ID_CANCEL_EDIT_CNTR
CommandCount=6

[ACL:IDR_SRVR_INPLACE]
Type=1
Class=CActView
Command1=ID_EDIT_UNDO
Command2=ID_EDIT_CUT
Command3=ID_EDIT_COPY
Command4=ID_EDIT_PASTE
Command5=ID_EDIT_SELECT_ALL
Command6=ID_EDIT_FIND
Command7=ID_EDIT_REPEAT
Command8=ID_EDIT_REPLACE
Command9=ID_OLE_EDIT_PROPERTIES
Command10=ID_EDIT_UNDO
Command11=ID_EDIT_CUT
Command12=ID_EDIT_COPY
Command13=ID_EDIT_PASTE
Command14=ID_CANCEL_EDIT_SRVR
CommandCount=14

[ACL:IDR_SRVR_EMBEDDED]
Type=1
Class=CActView
Command1=ID_FILE_UPDATE
Command2=ID_EDIT_UNDO
Command3=ID_EDIT_CUT
Command4=ID_EDIT_COPY
Command5=ID_EDIT_PASTE
Command6=ID_EDIT_SELECT_ALL
Command7=ID_EDIT_FIND
Command8=ID_EDIT_REPEAT
Command9=ID_EDIT_REPLACE
Command10=ID_OLE_EDIT_PROPERTIES
Command11=ID_EDIT_UNDO
Command12=ID_EDIT_CUT
Command13=ID_EDIT_COPY
Command14=ID_EDIT_PASTE
Command15=ID_NEXT_PANE
Command16=ID_PREV_PANE
Command17=ID_CANCEL_EDIT_CNTR
CommandCount=17

