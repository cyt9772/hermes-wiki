# Microsoft Visual C++ Generated NMAKE File, Format Version 2.00
# ** DO NOT EDIT **

# TARGTYPE "Win32 (x86) Application" 0x0101

!IF "$(CFG)" == ""
CFG=Win32 Debug
!MESSAGE No configuration specified.  Defaulting to Win32 Debug.
!ENDIF 

!IF "$(CFG)" != "Win32 Release" && "$(CFG)" != "Win32 Debug"
!MESSAGE Invalid configuration "$(CFG)" specified.
!MESSAGE You can specify a configuration when running NMAKE on this makefile
!MESSAGE by defining the macro CFG on the command line.  For example:
!MESSAGE 
!MESSAGE NMAKE /f "CDPLAYER.MAK" CFG="Win32 Debug"
!MESSAGE 
!MESSAGE Possible choices for configuration are:
!MESSAGE 
!MESSAGE "Win32 Release" (based on "Win32 (x86) Application")
!MESSAGE "Win32 Debug" (based on "Win32 (x86) Application")
!MESSAGE 
!ERROR An invalid configuration is specified.
!ENDIF 

################################################################################
# Begin Project
# PROP Target_Last_Scanned "Win32 Debug"
MTL=MkTypLib.exe
CPP=cl.exe
RSC=rc.exe

!IF  "$(CFG)" == "Win32 Release"

# PROP BASE Use_MFC 0
# PROP BASE Use_Debug_Libraries 0
# PROP BASE Output_Dir "WinRel"
# PROP BASE Intermediate_Dir "WinRel"
# PROP Use_MFC 2
# PROP Use_Debug_Libraries 0
# PROP Output_Dir "WinRel"
# PROP Intermediate_Dir "WinRel"
OUTDIR=.\WinRel
INTDIR=.\WinRel

ALL : $(OUTDIR)/CDPLAYER.exe $(OUTDIR)/CDPLAYER.bsc

$(OUTDIR) : 
    if not exist $(OUTDIR)/nul mkdir $(OUTDIR)

# ADD BASE MTL /nologo /D "NDEBUG" /win32
# ADD MTL /nologo /D "NDEBUG" /win32
MTL_PROJ=/nologo /D "NDEBUG" /win32 
# ADD BASE CPP /nologo /W3 /GX /YX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /FR /c
# ADD CPP /nologo /MD /W3 /GX /YX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /FR /c
CPP_PROJ=/nologo /MD /W3 /GX /YX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /FR$(INTDIR)/ /Fp$(OUTDIR)/"CDPLAYER.pch" /Fo$(INTDIR)/ /c\
 
CPP_OBJS=.\WinRel/
# ADD BASE RSC /l 0x409 /d "NDEBUG"
# ADD RSC /l 0x409 /d "NDEBUG" /d "_AFXDLL"
RSC_PROJ=/l 0x409 /fo$(INTDIR)/"CDPLAYER.res" /d "NDEBUG" /d "_AFXDLL" 
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
BSC32_FLAGS=/nologo /o$(OUTDIR)/"CDPLAYER.bsc" 
BSC32_SBRS= \
	$(INTDIR)/CDPLAYER.SBR \
	$(INTDIR)/CDAUDIO.SBR \
	$(INTDIR)/CDPLADLG.SBR \
	$(INTDIR)/STDAFX.SBR

$(OUTDIR)/CDPLAYER.bsc : $(OUTDIR)  $(BSC32_SBRS)
    $(BSC32) @<<
  $(BSC32_FLAGS) $(BSC32_SBRS)
<<

LINK32=link.exe
# ADD BASE LINK32 kernel32.lib user32.lib gdi32.lib winspool.lib comdlg32.lib advapi32.lib shell32.lib ole32.lib oleaut32.lib uuid.lib /NOLOGO /SUBSYSTEM:windows /MACHINE:I386
# ADD LINK32 winmm.lib /NOLOGO /SUBSYSTEM:windows /MACHINE:I386
LINK32_FLAGS=winmm.lib /NOLOGO /SUBSYSTEM:windows /INCREMENTAL:no\
 /PDB:$(OUTDIR)/"CDPLAYER.pdb" /MACHINE:I386 /OUT:$(OUTDIR)/"CDPLAYER.exe" 
DEF_FILE=
LINK32_OBJS= \
	$(INTDIR)/CDPLAYER.OBJ \
	$(INTDIR)/CDAUDIO.OBJ \
	$(INTDIR)/CDPLAYER.res \
	$(INTDIR)/CDPLADLG.OBJ \
	$(INTDIR)/STDAFX.OBJ

$(OUTDIR)/CDPLAYER.exe : $(OUTDIR)  $(DEF_FILE) $(LINK32_OBJS)
    $(LINK32) @<<
  $(LINK32_FLAGS) $(LINK32_OBJS)
<<

!ELSEIF  "$(CFG)" == "Win32 Debug"

# PROP BASE Use_MFC 0
# PROP BASE Use_Debug_Libraries 1
# PROP BASE Output_Dir "WinDebug"
# PROP BASE Intermediate_Dir "WinDebug"
# PROP Use_MFC 2
# PROP Use_Debug_Libraries 1
# PROP Output_Dir "WinDebug"
# PROP Intermediate_Dir "WinDebug"
OUTDIR=.\WinDebug
INTDIR=.\WinDebug

ALL : $(OUTDIR)/CDPLAYER.exe $(OUTDIR)/CDPLAYER.bsc

$(OUTDIR) : 
    if not exist $(OUTDIR)/nul mkdir $(OUTDIR)

# ADD BASE MTL /nologo /D "_DEBUG" /win32
# ADD MTL /nologo /D "_DEBUG" /win32
MTL_PROJ=/nologo /D "_DEBUG" /win32 
# ADD BASE CPP /nologo /W3 /GX /Zi /YX /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /FR /c
# ADD CPP /nologo /MD /W3 /GX /Zi /YX /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /FR /c
CPP_PROJ=/nologo /MD /W3 /GX /Zi /YX /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS"\
 /D "_AFXDLL" /D "_MBCS" /FR$(INTDIR)/ /Fp$(OUTDIR)/"CDPLAYER.pch" /Fo$(INTDIR)/\
 /Fd$(OUTDIR)/"CDPLAYER.pdb" /c 
CPP_OBJS=.\WinDebug/
# ADD BASE RSC /l 0x409 /d "_DEBUG"
# ADD RSC /l 0x409 /d "_DEBUG" /d "_AFXDLL"
RSC_PROJ=/l 0x409 /fo$(INTDIR)/"CDPLAYER.res" /d "_DEBUG" /d "_AFXDLL" 
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
BSC32_FLAGS=/nologo /o$(OUTDIR)/"CDPLAYER.bsc" 
BSC32_SBRS= \
	$(INTDIR)/CDPLAYER.SBR \
	$(INTDIR)/CDAUDIO.SBR \
	$(INTDIR)/CDPLADLG.SBR \
	$(INTDIR)/STDAFX.SBR

$(OUTDIR)/CDPLAYER.bsc : $(OUTDIR)  $(BSC32_SBRS)
    $(BSC32) @<<
  $(BSC32_FLAGS) $(BSC32_SBRS)
<<

LINK32=link.exe
# ADD BASE LINK32 kernel32.lib user32.lib gdi32.lib winspool.lib comdlg32.lib advapi32.lib shell32.lib ole32.lib oleaut32.lib uuid.lib /NOLOGO /SUBSYSTEM:windows /DEBUG /MACHINE:I386
# ADD LINK32 winmm.lib /NOLOGO /SUBSYSTEM:windows /DEBUG /MACHINE:I386
LINK32_FLAGS=winmm.lib /NOLOGO /SUBSYSTEM:windows /INCREMENTAL:yes\
 /PDB:$(OUTDIR)/"CDPLAYER.pdb" /DEBUG /MACHINE:I386\
 /OUT:$(OUTDIR)/"CDPLAYER.exe" 
DEF_FILE=
LINK32_OBJS= \
	$(INTDIR)/CDPLAYER.OBJ \
	$(INTDIR)/CDAUDIO.OBJ \
	$(INTDIR)/CDPLAYER.res \
	$(INTDIR)/CDPLADLG.OBJ \
	$(INTDIR)/STDAFX.OBJ

$(OUTDIR)/CDPLAYER.exe : $(OUTDIR)  $(DEF_FILE) $(LINK32_OBJS)
    $(LINK32) @<<
  $(LINK32_FLAGS) $(LINK32_OBJS)
<<

!ENDIF 

.c{$(CPP_OBJS)}.obj:
   $(CPP) $(CPP_PROJ) $<  

.cpp{$(CPP_OBJS)}.obj:
   $(CPP) $(CPP_PROJ) $<  

.cxx{$(CPP_OBJS)}.obj:
   $(CPP) $(CPP_PROJ) $<  

################################################################################
# Begin Group "Source Files"

################################################################################
# Begin Source File

SOURCE=.\CDPLAYER.CPP
DEP_CDPLA=\
	.\STDAFX.H\
	.\CDPLAYER.H\
	.\CDPLADLG.H\
	.\CDAUDIO.H

!IF  "$(CFG)" == "Win32 Release"

# ADD CPP /Yu"stdafx.h"

$(INTDIR)/CDPLAYER.OBJ :  $(SOURCE)  $(DEP_CDPLA) $(INTDIR)\
 $(INTDIR)/STDAFX.OBJ
   $(CPP) /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /FR$(INTDIR)/ /Fp$(OUTDIR)/"CDPLAYER.pch" /Yu"stdafx.h"\
 /Fo$(INTDIR)/ /c  $(SOURCE) 

!ELSEIF  "$(CFG)" == "Win32 Debug"

# ADD CPP /Yu"stdafx.h"

$(INTDIR)/CDPLAYER.OBJ :  $(SOURCE)  $(DEP_CDPLA) $(INTDIR)\
 $(INTDIR)/STDAFX.OBJ
   $(CPP) /nologo /MD /W3 /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /FR$(INTDIR)/ /Fp$(OUTDIR)/"CDPLAYER.pch" /Yu"stdafx.h"\
 /Fo$(INTDIR)/ /Fd$(OUTDIR)/"CDPLAYER.pdb" /c  $(SOURCE) 

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\CDAUDIO.CPP
DEP_CDAUD=\
	.\STDAFX.H\
	.\CDAUDIO.H

!IF  "$(CFG)" == "Win32 Release"

# ADD CPP /Yu"stdafx.h"

$(INTDIR)/CDAUDIO.OBJ :  $(SOURCE)  $(DEP_CDAUD) $(INTDIR) $(INTDIR)/STDAFX.OBJ
   $(CPP) /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /FR$(INTDIR)/ /Fp$(OUTDIR)/"CDPLAYER.pch" /Yu"stdafx.h"\
 /Fo$(INTDIR)/ /c  $(SOURCE) 

!ELSEIF  "$(CFG)" == "Win32 Debug"

# ADD CPP /Yu"stdafx.h"

$(INTDIR)/CDAUDIO.OBJ :  $(SOURCE)  $(DEP_CDAUD) $(INTDIR) $(INTDIR)/STDAFX.OBJ
   $(CPP) /nologo /MD /W3 /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /FR$(INTDIR)/ /Fp$(OUTDIR)/"CDPLAYER.pch" /Yu"stdafx.h"\
 /Fo$(INTDIR)/ /Fd$(OUTDIR)/"CDPLAYER.pdb" /c  $(SOURCE) 

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\CDPLAYER.RC
DEP_CDPLAY=\
	.\RES\CDPLAYER.ICO\
	.\RES\DOWNX.BMP\
	.\RES\PLAYU1.BMP\
	.\RES\PLAYD1.BMP\
	.\RES\PREVX.BMP\
	.\RES\PREVU.BMP\
	.\RES\PREVD.BMP\
	.\RES\NEXTX1.BMP\
	.\RES\NEXTU1.BMP\
	.\RES\NEXTD1.BMP\
	.\RES\STOPX1.BMP\
	.\RES\STOPU1.BMP\
	.\RES\STOPD1.BMP\
	.\RES\PREVX1.BMP\
	.\RES\NEXTU.BMP\
	.\RES\NEXTD.BMP\
	.\RES\DOORU1.BMP\
	.\RES\EJECTU.BMP\
	.\RES\BMP00001.BMP\
	.\RES\BMP00002.BMP\
	.\RES\EJECTU1.BMP\
	.\RES\BMP00003.BMP\
	.\RES\PAUSEU1.BMP\
	.\RES\PREVU1.BMP\
	.\RES\BMP00004.BMP\
	.\RES\CDPLAYER.RC2

$(INTDIR)/CDPLAYER.res :  $(SOURCE)  $(DEP_CDPLAY) $(INTDIR)
   $(RSC) $(RSC_PROJ)  $(SOURCE) 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\CDPLADLG.CPP
DEP_CDPLAD=\
	.\STDAFX.H\
	.\CDPLAYER.H\
	.\CDPLADLG.H\
	.\CDAUDIO.H

!IF  "$(CFG)" == "Win32 Release"

# ADD CPP /Yu"stdafx.h"

$(INTDIR)/CDPLADLG.OBJ :  $(SOURCE)  $(DEP_CDPLAD) $(INTDIR)\
 $(INTDIR)/STDAFX.OBJ
   $(CPP) /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /FR$(INTDIR)/ /Fp$(OUTDIR)/"CDPLAYER.pch" /Yu"stdafx.h"\
 /Fo$(INTDIR)/ /c  $(SOURCE) 

!ELSEIF  "$(CFG)" == "Win32 Debug"

# ADD CPP /Yu"stdafx.h"

$(INTDIR)/CDPLADLG.OBJ :  $(SOURCE)  $(DEP_CDPLAD) $(INTDIR)\
 $(INTDIR)/STDAFX.OBJ
   $(CPP) /nologo /MD /W3 /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /FR$(INTDIR)/ /Fp$(OUTDIR)/"CDPLAYER.pch" /Yu"stdafx.h"\
 /Fo$(INTDIR)/ /Fd$(OUTDIR)/"CDPLAYER.pdb" /c  $(SOURCE) 

!ENDIF 

# End Source File
################################################################################
# Begin Source File

SOURCE=.\STDAFX.CPP
DEP_STDAF=\
	.\STDAFX.H

!IF  "$(CFG)" == "Win32 Release"

# ADD CPP /Yc"stdafx.h"

$(INTDIR)/STDAFX.OBJ :  $(SOURCE)  $(DEP_STDAF) $(INTDIR)
   $(CPP) /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /FR$(INTDIR)/ /Fp$(OUTDIR)/"CDPLAYER.pch" /Yc"stdafx.h"\
 /Fo$(INTDIR)/ /c  $(SOURCE) 

!ELSEIF  "$(CFG)" == "Win32 Debug"

# ADD CPP /Yc"stdafx.h"

$(INTDIR)/STDAFX.OBJ :  $(SOURCE)  $(DEP_STDAF) $(INTDIR)
   $(CPP) /nologo /MD /W3 /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /FR$(INTDIR)/ /Fp$(OUTDIR)/"CDPLAYER.pch" /Yc"stdafx.h"\
 /Fo$(INTDIR)/ /Fd$(OUTDIR)/"CDPLAYER.pdb" /c  $(SOURCE) 

!ENDIF 

# End Source File
# End Group
# End Project
################################################################################
