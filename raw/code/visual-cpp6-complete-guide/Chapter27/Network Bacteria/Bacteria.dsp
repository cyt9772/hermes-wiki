# Microsoft Developer Studio Project File - Name="Bacteria" - Package Owner=<4>
# Microsoft Developer Studio Generated Build File, Format Version 6.00
# ** DO NOT EDIT **

# TARGTYPE "Win32 (x86) Application" 0x0101

CFG=Bacteria - Win32 Debug
!MESSAGE This is not a valid makefile. To build this project using NMAKE,
!MESSAGE use the Export Makefile command and run
!MESSAGE 
!MESSAGE NMAKE /f "Bacteria.mak".
!MESSAGE 
!MESSAGE You can specify a configuration when running NMAKE
!MESSAGE by defining the macro CFG on the command line. For example:
!MESSAGE 
!MESSAGE NMAKE /f "Bacteria.mak" CFG="Bacteria - Win32 Debug"
!MESSAGE 
!MESSAGE Possible choices for configuration are:
!MESSAGE 
!MESSAGE "Bacteria - Win32 Debug" (based on "Win32 (x86) Application")
!MESSAGE "Bacteria - Win32 Release" (based on "Win32 (x86) Application")
!MESSAGE 

# Begin Project
# PROP AllowPerConfigDependencies 0
# PROP Scc_ProjName ""
# PROP Scc_LocalPath ""
CPP=cl.exe
MTL=midl.exe
RSC=rc.exe

!IF  "$(CFG)" == "Bacteria - Win32 Debug"

# PROP BASE Use_MFC 6
# PROP BASE Use_Debug_Libraries 1
# PROP BASE Output_Dir ".\Debug"
# PROP BASE Intermediate_Dir ".\Debug"
# PROP BASE Target_Dir ""
# PROP Use_MFC 6
# PROP Use_Debug_Libraries 1
# PROP Output_Dir ".\Debug"
# PROP Intermediate_Dir ".\Debug"
# PROP Ignore_Export_Lib 0
# PROP Target_Dir ""
# ADD BASE CPP /nologo /MDd /W3 /GX /ZI /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /Yu"stdafx.h" /GZ /c
# ADD CPP /nologo /MDd /W3 /GX /ZI /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /Yu"stdafx.h" /GZ /c
# ADD BASE MTL /nologo /D "_DEBUG" /mktyplib203 /win32
# ADD MTL /nologo /D "_DEBUG" /mktyplib203 /win32
# ADD BASE RSC /l 0x412 /d "_AFXDLL" /d "_DEBUG"
# ADD RSC /l 0x412 /d "_AFXDLL" /d "_DEBUG"
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
LINK32=link.exe
# ADD BASE LINK32 kernel32.lib user32.lib gdi32.lib winspool.lib comdlg32.lib advapi32.lib shell32.lib ole32.lib oleaut32.lib uuid.lib odbc32.lib odbccp32.lib winmm.lib /nologo /subsystem:windows /debug /machine:I386 /pdbtype:sept
# SUBTRACT BASE LINK32 /pdb:none
# ADD LINK32 winmm.lib /nologo /subsystem:windows /debug /machine:I386 /pdbtype:sept
# SUBTRACT LINK32 /pdb:none

!ELSEIF  "$(CFG)" == "Bacteria - Win32 Release"

# PROP BASE Use_MFC 5
# PROP BASE Use_Debug_Libraries 0
# PROP BASE Output_Dir ".\Release"
# PROP BASE Intermediate_Dir ".\Release"
# PROP BASE Target_Dir ""
# PROP Use_MFC 5
# PROP Use_Debug_Libraries 0
# PROP Output_Dir ".\Release"
# PROP Intermediate_Dir ".\Release"
# PROP Ignore_Export_Lib 0
# PROP Target_Dir ""
# ADD BASE CPP /nologo /MT /W3 /GX /Ob1 /Gy /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /Yu"stdafx.h" /GF /c
# ADD CPP /nologo /MT /W3 /GX /Ob1 /Gy /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /Yu"stdafx.h" /GF /c
# ADD BASE MTL /nologo /D "NDEBUG" /mktyplib203 /win32
# ADD MTL /nologo /D "NDEBUG" /mktyplib203 /win32
# ADD BASE RSC /l 0x412 /d "NDEBUG"
# ADD RSC /l 0x412 /d "NDEBUG"
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
LINK32=link.exe
# ADD BASE LINK32 kernel32.lib user32.lib gdi32.lib winspool.lib comdlg32.lib advapi32.lib shell32.lib ole32.lib oleaut32.lib uuid.lib odbc32.lib odbccp32.lib winmm.lib /nologo /subsystem:windows /machine:I386 /pdbtype:sept
# SUBTRACT BASE LINK32 /pdb:none
# ADD LINK32 winmm.lib /nologo /subsystem:windows /machine:I386 /pdbtype:sept
# SUBTRACT LINK32 /pdb:none

!ENDIF 

# Begin Target

# Name "Bacteria - Win32 Debug"
# Name "Bacteria - Win32 Release"
# Begin Group "Source Files"

# PROP Default_Filter "cpp;c;cxx;rc;def;r;odl;idl;hpj;bat"
# Begin Source File

SOURCE=.\AboutDlg.cpp
DEP_CPP_ABOUT=\
	".\AboutDlg.h"\
	".\Bacteria.h"\
	".\DataSocket.h"\
	".\ServerSocket.h"\
	".\StdAfx.h"\
	
# End Source File
# Begin Source File

SOURCE=.\Bacteria.cpp
DEP_CPP_BACTE=\
	".\AboutDlg.h"\
	".\Bacteria.h"\
	".\BacteriaDlg.h"\
	".\DataSocket.h"\
	".\ServerSocket.h"\
	".\StdAfx.h"\
	
# End Source File
# Begin Source File

SOURCE=.\Bacteria.rc
# End Source File
# Begin Source File

SOURCE=.\BacteriaDlg.cpp
DEP_CPP_BACTER=\
	".\Bacteria.h"\
	".\BacteriaDlg.h"\
	".\ConnectDlg.h"\
	".\Data.h"\
	".\DataSocket.h"\
	".\ServerSocket.h"\
	".\StdAfx.h"\
	
# End Source File
# Begin Source File

SOURCE=.\ConnectDlg.cpp
DEP_CPP_CONNE=\
	".\Bacteria.h"\
	".\ConnectDlg.h"\
	".\DataSocket.h"\
	".\ServerSocket.h"\
	".\StdAfx.h"\
	
# End Source File
# Begin Source File

SOURCE=.\Data.cpp
DEP_CPP_DATA_=\
	".\Data.h"\
	".\DataSocket.h"\
	".\ServerSocket.h"\
	".\StdAfx.h"\
	
# End Source File
# Begin Source File

SOURCE=.\DataSocket.cpp
DEP_CPP_DATAS=\
	".\Data.h"\
	".\DataSocket.h"\
	".\ServerSocket.h"\
	".\StdAfx.h"\
	
# End Source File
# Begin Source File

SOURCE=.\ServerSocket.cpp
DEP_CPP_SERVE=\
	".\DataSocket.h"\
	".\ServerSocket.h"\
	".\StdAfx.h"\
	
# End Source File
# Begin Source File

SOURCE=.\StdAfx.cpp
DEP_CPP_STDAF=\
	".\DataSocket.h"\
	".\ServerSocket.h"\
	".\StdAfx.h"\
	

!IF  "$(CFG)" == "Bacteria - Win32 Debug"

# ADD CPP /nologo /GX /Yc"stdafx.h" /GZ

!ELSEIF  "$(CFG)" == "Bacteria - Win32 Release"

# ADD CPP /nologo /GX /Yc"stdafx.h"

!ENDIF 

# End Source File
# End Group
# Begin Group "Header Files"

# PROP Default_Filter "h;hpp;hxx;hm;inl"
# Begin Source File

SOURCE=.\AboutDlg.h
# End Source File
# Begin Source File

SOURCE=.\Bacteria.h
# End Source File
# Begin Source File

SOURCE=.\BacteriaDlg.h
# End Source File
# Begin Source File

SOURCE=.\ConnectDlg.h
# End Source File
# Begin Source File

SOURCE=.\Data.h
# End Source File
# Begin Source File

SOURCE=.\DataSocket.h
# End Source File
# Begin Source File

SOURCE=.\Resource.h
# End Source File
# Begin Source File

SOURCE=.\ServerSocket.h
# End Source File
# Begin Source File

SOURCE=.\StdAfx.h
# End Source File
# End Group
# Begin Group "Resource Files"

# PROP Default_Filter "ico;cur;bmp;dlg;rc2;rct;bin;cnt;rtf;gif;jpg;jpeg;jpe"
# Begin Source File

SOURCE=.\res\Bacteria.ico
# End Source File
# Begin Source File

SOURCE=.\res\Bacteria.rc2
# End Source File
# Begin Source File

SOURCE=.\res\bitmap7.bmp
# End Source File
# Begin Source File

SOURCE=.\res\bitmap8.bmp
# End Source File
# Begin Source File

SOURCE=.\res\blue2.bmp
# End Source File
# Begin Source File

SOURCE=.\res\change.bmp
# End Source File
# Begin Source File

SOURCE=.\res\change1.bmp
# End Source File
# Begin Source File

SOURCE=.\res\number.bmp
# End Source File
# Begin Source File

SOURCE=.\res\red2.bmp
# End Source File
# Begin Source File

SOURCE=.\res\scoreboa.bmp
# End Source File
# Begin Source File

SOURCE=.\res\selectco.bmp
# End Source File
# Begin Source File

SOURCE=.\res\selecthu.bmp
# End Source File
# Begin Source File

SOURCE=.\res\wave4.bin
# End Source File
# End Group
# Begin Source File

SOURCE=.\res\Dudududu.wav
# End Source File
# Begin Source File

SOURCE=.\res\Frog.wav
# End Source File
# Begin Source File

SOURCE=.\res\Gulp.wav
# End Source File
# Begin Source File

SOURCE=.\ReadMe.txt
# End Source File
# End Target
# End Project
