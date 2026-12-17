# Microsoft Developer Studio Project File - Name="Cdplayer" - Package Owner=<4>
# Microsoft Developer Studio Generated Build File, Format Version 6.00
# ** DO NOT EDIT **

# TARGTYPE "Win32 (x86) Application" 0x0101

CFG=Cdplayer - Win32 Debug
!MESSAGE This is not a valid makefile. To build this project using NMAKE,
!MESSAGE use the Export Makefile command and run
!MESSAGE 
!MESSAGE NMAKE /f "Cdplayer.mak".
!MESSAGE 
!MESSAGE You can specify a configuration when running NMAKE
!MESSAGE by defining the macro CFG on the command line. For example:
!MESSAGE 
!MESSAGE NMAKE /f "Cdplayer.mak" CFG="Cdplayer - Win32 Debug"
!MESSAGE 
!MESSAGE Possible choices for configuration are:
!MESSAGE 
!MESSAGE "Cdplayer - Win32 Release" (based on "Win32 (x86) Application")
!MESSAGE "Cdplayer - Win32 Debug" (based on "Win32 (x86) Application")
!MESSAGE 

# Begin Project
# PROP AllowPerConfigDependencies 0
# PROP Scc_ProjName ""
# PROP Scc_LocalPath ""
CPP=cl.exe
MTL=midl.exe
RSC=rc.exe

!IF  "$(CFG)" == "Cdplayer - Win32 Release"

# PROP BASE Use_MFC 0
# PROP BASE Use_Debug_Libraries 0
# PROP BASE Output_Dir "WinRel"
# PROP BASE Intermediate_Dir "WinRel"
# PROP Use_MFC 2
# PROP Use_Debug_Libraries 0
# PROP Output_Dir "WinRel"
# PROP Intermediate_Dir "WinRel"
# ADD BASE CPP /nologo /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /FR /YX /c
# ADD CPP /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D "_MBCS" /D "_AFXDLL" /YX /FD /c
# SUBTRACT CPP /Fr
# ADD BASE MTL /nologo /D "NDEBUG" /win32
# ADD MTL /nologo /D "NDEBUG" /mktyplib203 /win32
# ADD BASE RSC /l 0x409 /d "NDEBUG"
# ADD RSC /l 0x409 /d "NDEBUG" /d "_AFXDLL"
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
LINK32=link.exe
# ADD BASE LINK32 kernel32.lib user32.lib gdi32.lib winspool.lib comdlg32.lib advapi32.lib shell32.lib ole32.lib oleaut32.lib uuid.lib /nologo /subsystem:windows /machine:I386
# ADD LINK32 winmm.lib /nologo /subsystem:windows /machine:I386

!ELSEIF  "$(CFG)" == "Cdplayer - Win32 Debug"

# PROP BASE Use_MFC 0
# PROP BASE Use_Debug_Libraries 1
# PROP BASE Output_Dir "WinDebug"
# PROP BASE Intermediate_Dir "WinDebug"
# PROP Use_MFC 2
# PROP Use_Debug_Libraries 1
# PROP Output_Dir "Debug"
# PROP Intermediate_Dir "Debug"
# ADD BASE CPP /nologo /W3 /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /FR /YX /c
# ADD CPP /nologo /MDd /W3 /Gm /GX /ZI /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_MBCS" /D "_AFXDLL" /YX /FD /c
# SUBTRACT CPP /Fr
# ADD BASE MTL /nologo /D "_DEBUG" /win32
# ADD MTL /nologo /D "_DEBUG" /mktyplib203 /win32
# ADD BASE RSC /l 0x409 /d "_DEBUG"
# ADD RSC /l 0x409 /d "_DEBUG" /d "_AFXDLL"
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
LINK32=link.exe
# ADD BASE LINK32 kernel32.lib user32.lib gdi32.lib winspool.lib comdlg32.lib advapi32.lib shell32.lib ole32.lib oleaut32.lib uuid.lib /nologo /subsystem:windows /debug /machine:I386
# ADD LINK32 winmm.lib /nologo /subsystem:windows /debug /machine:I386

!ENDIF 

# Begin Target

# Name "Cdplayer - Win32 Release"
# Name "Cdplayer - Win32 Debug"
# Begin Group "Source Files"

# PROP Default_Filter "cpp;c;cxx;rc;def;r;odl;hpj;bat;for;f90"
# Begin Source File

SOURCE=.\CDAUDIO.CPP
# ADD CPP /Yu"stdafx.h"
# End Source File
# Begin Source File

SOURCE=.\CDPLADLG.CPP
# ADD CPP /Yu"stdafx.h"
# End Source File
# Begin Source File

SOURCE=.\CDPLAYER.CPP
# ADD CPP /Yu"stdafx.h"
# End Source File
# Begin Source File

SOURCE=.\CDPLAYER.RC
# End Source File
# Begin Source File

SOURCE=.\STDAFX.CPP
# ADD CPP /Yc"stdafx.h"
# End Source File
# End Group
# Begin Group "Header Files"

# PROP Default_Filter "h;hpp;hxx;hm;inl;fi;fd"
# Begin Source File

SOURCE=.\CDAUDIO.H
# End Source File
# Begin Source File

SOURCE=.\CDPLADLG.H
# End Source File
# Begin Source File

SOURCE=.\CDPLAYER.H
# End Source File
# Begin Source File

SOURCE=.\Resource.h
# End Source File
# Begin Source File

SOURCE=.\STDAFX.H
# End Source File
# End Group
# Begin Group "Resource Files"

# PROP Default_Filter "ico;cur;bmp;dlg;rc2;rct;bin;cnt;rtf;gif;jpg;jpeg;jpe"
# Begin Source File

SOURCE=.\RES\BMP00001.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\BMP00002.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\BMP00003.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\BMP00004.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\CDPLAYER.ICO
# End Source File
# Begin Source File

SOURCE=.\RES\CDPLAYER.RC2
# End Source File
# Begin Source File

SOURCE=.\RES\DOORU1.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\DOWNX.BMP
# End Source File
# Begin Source File

SOURCE=.\res\ejectd.bmp
# End Source File
# Begin Source File

SOURCE=.\RES\EJECTU.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\EJECTU1.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\NEXTD.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\NEXTD1.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\NEXTU.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\NEXTU1.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\NEXTX1.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\PAUSEU1.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\PLAYD1.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\PLAYU1.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\PREVD.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\PREVU.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\PREVU1.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\PREVX.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\PREVX1.BMP
# End Source File
# Begin Source File

SOURCE=.\res\rc_ff.bmp
# End Source File
# Begin Source File

SOURCE=.\res\rc_ff1.bmp
# End Source File
# Begin Source File

SOURCE=.\res\rc_pau1.bmp
# End Source File
# Begin Source File

SOURCE=.\res\rc_pause.bmp
# End Source File
# Begin Source File

SOURCE=.\res\rc_play.bmp
# End Source File
# Begin Source File

SOURCE=.\res\rc_play1.bmp
# End Source File
# Begin Source File

SOURCE=.\res\rc_rew1.bmp
# End Source File
# Begin Source File

SOURCE=.\res\rc_rewind.bmp
# End Source File
# Begin Source File

SOURCE=.\res\rc_stop.bmp
# End Source File
# Begin Source File

SOURCE=.\res\rc_stop1.bmp
# End Source File
# Begin Source File

SOURCE=.\RES\STOPD1.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\STOPU1.BMP
# End Source File
# Begin Source File

SOURCE=.\RES\STOPX1.BMP
# End Source File
# End Group
# End Target
# End Project
