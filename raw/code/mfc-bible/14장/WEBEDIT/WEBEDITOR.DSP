# Microsoft Developer Studio Project File - Name="WebEditor" - Package Owner=<4>
# Microsoft Developer Studio Generated Build File, Format Version 6.00
# ** DO NOT EDIT **

# TARGTYPE "Win32 (x86) Application" 0x0101

CFG=WebEditor - Win32 Debug
!MESSAGE This is not a valid makefile. To build this project using NMAKE,
!MESSAGE use the Export Makefile command and run
!MESSAGE 
!MESSAGE NMAKE /f "WebEditor.mak".
!MESSAGE 
!MESSAGE You can specify a configuration when running NMAKE
!MESSAGE by defining the macro CFG on the command line. For example:
!MESSAGE 
!MESSAGE NMAKE /f "WebEditor.mak" CFG="WebEditor - Win32 Debug"
!MESSAGE 
!MESSAGE Possible choices for configuration are:
!MESSAGE 
!MESSAGE "WebEditor - Win32 Release" (based on "Win32 (x86) Application")
!MESSAGE "WebEditor - Win32 Debug" (based on "Win32 (x86) Application")
!MESSAGE 

# Begin Project
# PROP AllowPerConfigDependencies 0
# PROP Scc_ProjName ""
# PROP Scc_LocalPath ""
CPP=cl.exe
MTL=midl.exe
RSC=rc.exe

!IF  "$(CFG)" == "WebEditor - Win32 Release"

# PROP BASE Use_MFC 6
# PROP BASE Use_Debug_Libraries 0
# PROP BASE Output_Dir "Release"
# PROP BASE Intermediate_Dir "Release"
# PROP BASE Target_Dir ""
# PROP Use_MFC 6
# PROP Use_Debug_Libraries 0
# PROP Output_Dir "Release"
# PROP Intermediate_Dir "Release"
# PROP Target_Dir ""
# ADD BASE CPP /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D "_AFXDLL" /Yu"stdafx.h" /FD /c
# ADD CPP /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D "_AFXDLL" /Yu"stdafx.h" /FD /c
# ADD BASE MTL /nologo /D "NDEBUG" /mktyplib203 /o "NUL" /win32
# ADD MTL /nologo /D "NDEBUG" /mktyplib203 /o "NUL" /win32
# ADD BASE RSC /l 0x412 /d "NDEBUG" /d "_AFXDLL"
# ADD RSC /l 0x412 /d "NDEBUG" /d "_AFXDLL"
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
LINK32=link.exe
# ADD BASE LINK32 /nologo /subsystem:windows /machine:I386
# ADD LINK32 /nologo /subsystem:windows /machine:I386

!ELSEIF  "$(CFG)" == "WebEditor - Win32 Debug"

# PROP BASE Use_MFC 6
# PROP BASE Use_Debug_Libraries 1
# PROP BASE Output_Dir "Debug"
# PROP BASE Intermediate_Dir "Debug"
# PROP BASE Target_Dir ""
# PROP Use_MFC 6
# PROP Use_Debug_Libraries 1
# PROP Output_Dir "Debug"
# PROP Intermediate_Dir "Debug"
# PROP Ignore_Export_Lib 0
# PROP Target_Dir ""
# ADD BASE CPP /nologo /MDd /W3 /Gm /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /Yu"stdafx.h" /FD /c
# ADD CPP /nologo /MDd /W3 /Gm /GX /ZI /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /Yu"stdafx.h" /FD /c
# ADD BASE MTL /nologo /D "_DEBUG" /mktyplib203 /o "NUL" /win32
# ADD MTL /nologo /D "_DEBUG" /mktyplib203 /o "NUL" /win32
# ADD BASE RSC /l 0x412 /d "_DEBUG" /d "_AFXDLL"
# ADD RSC /l 0x412 /d "_DEBUG" /d "_AFXDLL"
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
LINK32=link.exe
# ADD BASE LINK32 /nologo /subsystem:windows /debug /machine:I386 /pdbtype:sept
# ADD LINK32 /nologo /subsystem:windows /debug /machine:I386 /pdbtype:sept

!ENDIF 

# Begin Target

# Name "WebEditor - Win32 Release"
# Name "WebEditor - Win32 Debug"
# Begin Group "Source Files"

# PROP Default_Filter "cpp;c;cxx;rc;def;r;odl;idl;hpj;bat"
# Begin Source File

SOURCE=.\BodyDlg.cpp
# End Source File
# Begin Source File

SOURCE=.\BtnDlg.cpp
# End Source File
# Begin Source File

SOURCE=.\ColourPicker.cpp
# End Source File
# Begin Source File

SOURCE=.\ColourPopup.cpp
# End Source File
# Begin Source File

SOURCE=.\CoolMenu.cpp
# End Source File
# Begin Source File

SOURCE=.\CreditStatic.cpp
# End Source File
# Begin Source File

SOURCE=.\ExplorerDlg.cpp
# End Source File
# Begin Source File

SOURCE=.\HyperLinkDlg.cpp
# End Source File
# Begin Source File

SOURCE=.\InsertImg.cpp
# End Source File
# Begin Source File

SOURCE=.\ListDlg.cpp
# End Source File
# Begin Source File

SOURCE=.\MainFrm.cpp
# End Source File
# Begin Source File

SOURCE=.\MakeCheckDlg.cpp
# End Source File
# Begin Source File

SOURCE=.\MakeCombo.cpp
# End Source File
# Begin Source File

SOURCE=.\MakeRadioDlg.cpp
# End Source File
# Begin Source File

SOURCE=.\MakeTableDlg.cpp
# End Source File
# Begin Source File

SOURCE=.\MakeTextareaDlg.cpp
# End Source File
# Begin Source File

SOURCE=.\MakeTextDlg.cpp
# End Source File
# Begin Source File

SOURCE=.\PaintCap.cpp
# End Source File
# Begin Source File

SOURCE=.\Splash.cpp
# End Source File
# Begin Source File

SOURCE=.\StdAfx.cpp
# ADD CPP /Yc"stdafx.h"
# End Source File
# Begin Source File

SOURCE=.\Subclass.cpp
# End Source File
# Begin Source File

SOURCE=.\ToolBarEx.cpp
# End Source File
# Begin Source File

SOURCE=.\UrlBar.cpp
# End Source File
# Begin Source File

SOURCE=.\webbrowser.cpp
# End Source File
# Begin Source File

SOURCE=.\WebEditor.cpp
# End Source File
# Begin Source File

SOURCE=.\WebEditor.rc
# End Source File
# Begin Source File

SOURCE=.\WebEditorDoc.cpp
# End Source File
# Begin Source File

SOURCE=.\WebEditorView.cpp
# End Source File
# Begin Source File

SOURCE=.\WebView.cpp
# End Source File
# End Group
# Begin Group "Header Files"

# PROP Default_Filter "h;hpp;hxx;hm;inl"
# Begin Source File

SOURCE=.\BodyDlg.h
# End Source File
# Begin Source File

SOURCE=.\BtnDlg.h
# End Source File
# Begin Source File

SOURCE=.\ColourPicker.h
# End Source File
# Begin Source File

SOURCE=.\ColourPopup.h
# End Source File
# Begin Source File

SOURCE=.\CoolMenu.h
# End Source File
# Begin Source File

SOURCE=.\CreditStatic.h
# End Source File
# Begin Source File

SOURCE=.\ExplorerDlg.h
# End Source File
# Begin Source File

SOURCE=.\HyperLinkDlg.h
# End Source File
# Begin Source File

SOURCE=.\InsertImg.h
# End Source File
# Begin Source File

SOURCE=.\ListDlg.h
# End Source File
# Begin Source File

SOURCE=.\MainFrm.h
# End Source File
# Begin Source File

SOURCE=.\MakeCheckDlg.h
# End Source File
# Begin Source File

SOURCE=.\MakeCombo.h
# End Source File
# Begin Source File

SOURCE=.\MakeRadioDlg.h
# End Source File
# Begin Source File

SOURCE=.\MakeTableDlg.h
# End Source File
# Begin Source File

SOURCE=.\MakeTextareaDlg.h
# End Source File
# Begin Source File

SOURCE=.\MakeTextDlg.h
# End Source File
# Begin Source File

SOURCE=.\PaintCap.h
# End Source File
# Begin Source File

SOURCE=.\Resource.h
# End Source File
# Begin Source File

SOURCE=.\Splash.h
# End Source File
# Begin Source File

SOURCE=.\StdAfx.h
# End Source File
# Begin Source File

SOURCE=.\Subclass.h
# End Source File
# Begin Source File

SOURCE=.\ToolBarEx.h
# End Source File
# Begin Source File

SOURCE=.\UrlBar.h
# End Source File
# Begin Source File

SOURCE=.\webbrowser.h
# End Source File
# Begin Source File

SOURCE=.\WebEditor.h
# End Source File
# Begin Source File

SOURCE=.\WebEditorDoc.h
# End Source File
# Begin Source File

SOURCE=.\WebEditorView.h
# End Source File
# Begin Source File

SOURCE=.\WebView.h
# End Source File
# End Group
# Begin Group "Resource Files"

# PROP Default_Filter "ico;cur;bmp;dlg;rc2;rct;bin;cnt;rtf;gif;jpg;jpeg;jpe"
# Begin Source File

SOURCE=.\bitmap1.bmp
# End Source File
# Begin Source File

SOURCE=.\res\bitmap1.bmp
# End Source File
# Begin Source File

SOURCE=.\bitmap2.bmp
# End Source File
# Begin Source File

SOURCE=.\bitmap3.bmp
# End Source File
# Begin Source File

SOURCE=.\bitmap4.bmp
# End Source File
# Begin Source File

SOURCE=.\res\bitmap7.bmp
# End Source File
# Begin Source File

SOURCE=.\res\Book06.ico
# End Source File
# Begin Source File

SOURCE=.\res\browserb.bmp
# End Source File
# Begin Source File

SOURCE=.\res\Clsdfold.bmp
# End Source File
# Begin Source File

SOURCE=.\res\Doc.bmp
# End Source File
# Begin Source File

SOURCE=.\res\dummy.bmp
# End Source File
# Begin Source File

SOURCE=.\res\Earth.ico
# End Source File
# Begin Source File

SOURCE=.\res\Entirnet.ico
# End Source File
# Begin Source File

SOURCE=.\res\Explorer.bmp
# End Source File
# Begin Source File

SOURCE=.\FTP\res\Ftptree.ico
# End Source File
# Begin Source File

SOURCE=.\res\makeform.bmp
# End Source File
# Begin Source File

SOURCE=.\res\Misc19.ico
# End Source File
# Begin Source File

SOURCE=.\res\Nethood.ico
# End Source File
# Begin Source File

SOURCE=.\res\Note13.ico
# End Source File
# Begin Source File

SOURCE=.\res\Recyfull.bmp
# End Source File
# Begin Source File

SOURCE=.\res\Redo.bmp
# End Source File
# Begin Source File

SOURCE=.\res\Sphere.ico
# End Source File
# Begin Source File

SOURCE=.\res\splash1.bmp
# End Source File
# Begin Source File

SOURCE=.\Splsh16.bmp
# End Source File
# Begin Source File

SOURCE=.\res\title.bmp
# End Source File
# Begin Source File

SOURCE=.\res\Toolbar.bmp
# End Source File
# Begin Source File

SOURCE=.\res\toolbar1.bmp
# End Source File
# Begin Source File

SOURCE=.\res\Undo.bmp
# End Source File
# Begin Source File

SOURCE=.\res\W.bmp
# End Source File
# Begin Source File

SOURCE=.\res\Waste.bmp
# End Source File
# Begin Source File

SOURCE=.\res\WebEditor.ico
# End Source File
# Begin Source File

SOURCE=.\res\WebEditor.rc2
# End Source File
# Begin Source File

SOURCE=.\res\WebEditorDoc.ico
# End Source File
# End Group
# Begin Source File

SOURCE=.\ReadMe.txt
# End Source File
# End Target
# End Project
# Section WebEditor : {D30C1661-CDAF-11D0-8A3E-00C04FC9E26E}
# 	2:5:Class:CWebBrowser
# 	2:10:HeaderFile:webbrowser.h
# 	2:8:ImplFile:webbrowser.cpp
# End Section
# Section WebEditor : {8856F961-340A-11D0-A96B-00C04FD705A2}
# 	2:21:DefaultSinkHeaderFile:webbrowser.h
# 	2:16:DefaultSinkClass:CWebBrowser
# End Section
# Section WebEditor : {00000000-0000-0000-0000-000000000000}
# 	1:11:IDB_SPLASH1:111
# 	2:21:SplashScreenInsertKey:4.0
# End Section
