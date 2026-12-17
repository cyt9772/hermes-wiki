; CLW file contains information for the MFC ClassWizard

[General Info]
Version=1
LastClass=CGoodsPage
LastTemplate=CPropertySheet
NewFileInclude1=#include "stdafx.h"
NewFileInclude2=#include "GoodsAdmin.h"

ClassCount=7
Class1=CGoodsAdminApp
Class2=CGoodsAdminDlg
Class3=CAboutDlg

ResourceCount=6
Resource1=IDD_GOODSADMIN_DIALOG
Resource2=IDR_MAINFRAME
Resource3=IDD_DEPT_DLG
Class4=CPasswordDlg
Resource4=IDD_ABOUTBOX
Class5=CDeptPage
Resource5=IDD_PASWORD_DLG
Class6=CGoodsPage
Class7=CMySheet
Resource6=IDD_GOODS_DLG

[CLS:CGoodsAdminApp]
Type=0
HeaderFile=GoodsAdmin.h
ImplementationFile=GoodsAdmin.cpp
Filter=N

[CLS:CGoodsAdminDlg]
Type=0
HeaderFile=GoodsAdminDlg.h
ImplementationFile=GoodsAdminDlg.cpp
Filter=D
LastObject=CGoodsAdminDlg
BaseClass=CDialog
VirtualFilter=dWC

[CLS:CAboutDlg]
Type=0
HeaderFile=GoodsAdminDlg.h
ImplementationFile=GoodsAdminDlg.cpp
Filter=D

[DLG:IDD_ABOUTBOX]
Type=1
Class=CAboutDlg
ControlCount=4
Control1=IDC_STATIC,static,1342177283
Control2=IDC_STATIC,static,1342308352
Control3=IDC_STATIC,static,1342308352
Control4=IDOK,button,1342373889

[DLG:IDD_GOODSADMIN_DIALOG]
Type=1
Class=CGoodsAdminDlg
ControlCount=5
Control1=IDOK,button,1342242817
Control2=IDCANCEL,button,1342242816
Control3=IDC_STATIC,static,1342308352
Control4=IDC_STATIC,static,1342308352
Control5=IDC_STATIC,static,1342177283

[DLG:IDD_PASWORD_DLG]
Type=1
Class=CPasswordDlg
ControlCount=8
Control1=IDC_USER_EDIT,edit,1350631552
Control2=IDC_PASSWORD_EDIT,edit,1350631584
Control3=IDC_ALIAS_EDIT,edit,1350631552
Control4=IDOK,button,1342242817
Control5=IDCANCEL,button,1342242816
Control6=IDC_STATIC,static,1342308865
Control7=IDC_STATIC,static,1342308865
Control8=IDC_STATIC,static,1342308865

[CLS:CPasswordDlg]
Type=0
HeaderFile=PasswordDlg.h
ImplementationFile=PasswordDlg.cpp
BaseClass=CDialog
Filter=D
VirtualFilter=dWC
LastObject=CPasswordDlg

[DLG:IDD_DEPT_DLG]
Type=1
Class=CDeptPage
ControlCount=12
Control1=IDC_DEPTNAME_EDIT,edit,1350631552
Control2=IDC_DEPT_OWNER_EDIT,edit,1350631552
Control3=IDC_DEPTTEL_EDIT,edit,1350631552
Control4=IDOK,button,1342242817
Control5=IDC_DEPT_DELETE_BTN,button,1342242816
Control6=IDC_DEPT_INSERT_BTN,button,1342242816
Control7=IDC_DEPT_EDIT_BTN,button,1342242816
Control8=IDC_STATIC,static,1342308865
Control9=IDC_STATIC,static,1342308865
Control10=IDC_STATIC,static,1342308865
Control11=IDC_DEPTNO_EDIT,edit,1350631552
Control12=IDC_STATIC,static,1342308865

[CLS:CDeptPage]
Type=0
HeaderFile=DeptPage.h
ImplementationFile=DeptPage.cpp
BaseClass=CPropertyPage
Filter=D
LastObject=CDeptPage
VirtualFilter=idWC

[DLG:IDD_GOODS_DLG]
Type=1
Class=CGoodsPage
ControlCount=14
Control1=IDC_GOODSNAME_EDIT,edit,1350631552
Control2=IDC_GOODSMONEY_EDIT,edit,1350631552
Control3=IDC_STOCK_EDIT,edit,1350631552
Control4=IDC_NUMBER_EDIT,edit,1350631552
Control5=IDC_MONEY_EDIT,edit,1350631552
Control6=IDC_HOME_BTN,button,1342242816
Control7=IDC_PREV_BTN,button,1342242816
Control8=IDC_NEXT_BTN,button,1342242816
Control9=IDC_END_BTN,button,1342242816
Control10=IDC_STATIC,static,1342308865
Control11=IDC_STATIC,static,1342308865
Control12=IDC_STATIC,static,1342308865
Control13=IDC_STATIC,static,1342308865
Control14=IDC_STATIC,static,1342308865

[CLS:CGoodsPage]
Type=0
HeaderFile=GoodsPage.h
ImplementationFile=GoodsPage.cpp
BaseClass=CPropertyPage
Filter=D
LastObject=CGoodsPage
VirtualFilter=idWC

[CLS:CMySheet]
Type=0
HeaderFile=MySheet.h
ImplementationFile=MySheet.cpp
BaseClass=CPropertySheet
Filter=W
LastObject=CMySheet
VirtualFilter=hWC

