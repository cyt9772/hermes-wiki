; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CAviLookView
LastTemplate=CDialog
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "avilook.h"
LastPage=0

ClassCount=9
Class1=CAviLookApp
Class2=CAboutDlg
Class3=CAviLookDoc
Class4=CAviLookView
Class5=CChildFrame
Class6=CImageDoc
Class7=CImageFrame
Class8=CImageView
Class9=CMainFrame

ResourceCount=4
Resource1=IDR_IMAGEBAR
Resource2=IDR_AVILOOTYPE
Resource3=IDR_MAINFRAME
Resource4=IDD_ABOUTBOX

[CLS:CAviLookApp]
Type=0
BaseClass=CWinApp
HeaderFile=AviLook.h
ImplementationFile=AviLook.cpp

[CLS:CAboutDlg]
Type=0
BaseClass=CDialog
HeaderFile=AviLook.cpp
ImplementationFile=AviLook.cpp
LastObject=CAboutDlg

[CLS:CAviLookDoc]
Type=0
BaseClass=CDocument
HeaderFile=AviLookDoc.h
ImplementationFile=AviLookDoc.cpp

[CLS:CAviLookView]
Type=0
BaseClass=CView
HeaderFile=AviLookView.h
ImplementationFile=AviLookView.cpp
LastObject=CAviLookView

[CLS:CChildFrame]
Type=0
BaseClass=CMDIChildWnd
HeaderFile=ChildFrm.h
ImplementationFile=ChildFrm.cpp

[CLS:CImageDoc]
Type=0
BaseClass=CDocument
HeaderFile=ImageDoc.h
ImplementationFile=ImageDoc.cpp

[CLS:CImageFrame]
Type=0
BaseClass=CMDIChildWnd
HeaderFile=ImageFrame.h
ImplementationFile=ImageFrame.cpp
Filter=M
VirtualFilter=mfWC
LastObject=CImageFrame

[CLS:CImageView]
Type=0
BaseClass=CView
HeaderFile=ImageView.h
ImplementationFile=ImageView.cpp
Filter=C
VirtualFilter=VWC
LastObject=CImageView

[CLS:CMainFrame]
Type=0
BaseClass=CMDIFrameWnd
HeaderFile=MainFrm.h
ImplementationFile=MainFrm.cpp
Filter=T
VirtualFilter=fWC
LastObject=ID_IMAGE_EDIT

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=4
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308480
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889

[TB:IDR_MAINFRAME]
Type=1
Class=?
Command1=ID_FILE_OPEN
Command2=ID_APP_ABOUT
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

[MNU:IDR_AVILOOTYPE]
Type=1
Class=?
Command1=ID_VIEW_TOOLBAR
Command2=ID_VIEW_STATUS_BAR
Command3=ID_WINDOW_NEW
Command4=ID_WINDOW_CASCADE
Command5=ID_WINDOW_TILE_HORZ
Command6=ID_WINDOW_ARRANGE
Command7=ID_APP_ABOUT
CommandCount=7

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

[TB:IDR_IMAGEBAR]
Type=1
Class=?
Command1=ID_IMAGE_EDIT
Command2=ID_IMAGE_INFO
Command3=ID_IMAGE_SEND
CommandCount=3

