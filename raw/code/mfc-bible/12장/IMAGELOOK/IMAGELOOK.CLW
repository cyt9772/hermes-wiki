; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CRoundButton
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "imagelook.h"
LastPage=0

ClassCount=9
Class1=CHotButton
Class2=CImageDoc
Class3=CImageApp
Class4=CAboutDlg
Class5=CImageView
Class6=CInfoDlg
Class7=CLeftView
Class8=CMainFrame
Class9=CRoundButton

ResourceCount=3
Resource1=IDR_MAINFRAME
Resource2=IDD_ABOUTBOX
Resource3=IDD_INFODLG

[CLS:CHotButton]
Type=0
BaseClass=CButton
HeaderFile=Hotbtn.h
ImplementationFile=Hotbtn.cpp

[CLS:CImageDoc]
Type=0
BaseClass=CDocument
HeaderFile=ImageDoc.h
ImplementationFile=ImageDoc.cpp

[CLS:CImageApp]
Type=0
BaseClass=CWinApp
HeaderFile=ImageLook.h
ImplementationFile=ImageLook.cpp

[CLS:CAboutDlg]
Type=0
BaseClass=CDialog
HeaderFile=ImageLook.cpp
ImplementationFile=ImageLook.cpp
LastObject=CAboutDlg

[CLS:CImageView]
Type=0
BaseClass=CView
HeaderFile=ImageView.h
ImplementationFile=ImageView.cpp

[CLS:CInfoDlg]
Type=0
BaseClass=CDialog
HeaderFile=InfoDlg.h
ImplementationFile=InfoDlg.cpp

[CLS:CLeftView]
Type=0
BaseClass=CTreeView
HeaderFile=LeftView.h
ImplementationFile=LeftView.cpp

[CLS:CMainFrame]
Type=0
BaseClass=CFrameWnd
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp

[CLS:CRoundButton]
Type=0
BaseClass=CButton
HeaderFile=RoundButton.h
ImplementationFile=RoundButton.cpp
LastObject=CRoundButton

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=6
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308480
Control3=IDC_STATIC,static,1342308352
Control4=IDC_HOT_BTN,button,1342242827
Control5=IDC_ROUND_BTN,button,1342242816
Control6=IDOK,button,1342373888

[DLG:IDD_INFODLG]
Type=1
Class=CInfoDlg
ControlCount=7
Control1=IDC_WIDTH,static,1342308864
Control2=IDC_HEIGHT,static,1342308864
Control3=IDC_COLOR,static,1342308864
Control4=IDC_FILESIZE,static,1342308864
Control5=IDOK,button,1342242817
Control6=IDC_BIT_BTN1,button,1342242827
Control7=IDC_BIT_BTN2,button,1342242827

[TB:IDR_MAINFRAME]
Type=1
Class=?
Command1=ID_DIR_CHANGE
Command2=ID_IMAGE_INFO
Command3=ID_SEND_MAIL
CommandCount=3

[MNU:IDR_MAINFRAME]
Type=1
Class=?
Command1=ID_FILE_OPEN
Command2=ID_APP_EXIT
Command3=ID_VIEW_TOOLBAR
Command4=ID_VIEW_STATUS_BAR
Command5=ID_APP_ABOUT
CommandCount=5

[ACL:IDR_MAINFRAME]
Type=1
Class=?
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

