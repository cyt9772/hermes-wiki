# Microsoft Developer Studio Generated NMAKE File, Format Version 4.20
# ** DO NOT EDIT **

# TARGTYPE "Win32 (x86) Application" 0x0101

!IF "$(CFG)" == ""
CFG=dibedit - Win32 Debug
!MESSAGE No configuration specified.  Defaulting to dibedit - Win32 Debug.
!ENDIF 

!IF "$(CFG)" != "dibedit - Win32 Release" && "$(CFG)" !=\
 "dibedit - Win32 Debug"
!MESSAGE Invalid configuration "$(CFG)" specified.
!MESSAGE You can specify a configuration when running NMAKE on this makefile
!MESSAGE by defining the macro CFG on the command line.  For example:
!MESSAGE 
!MESSAGE NMAKE /f "dibedit.mak" CFG="dibedit - Win32 Debug"
!MESSAGE 
!MESSAGE Possible choices for configuration are:
!MESSAGE 
!MESSAGE "dibedit - Win32 Release" (based on "Win32 (x86) Application")
!MESSAGE "dibedit - Win32 Debug" (based on "Win32 (x86) Application")
!MESSAGE 
!ERROR An invalid configuration is specified.
!ENDIF 

!IF "$(OS)" == "Windows_NT"
NULL=
!ELSE 
NULL=nul
!ENDIF 
################################################################################
# Begin Project
# PROP Target_Last_Scanned "dibedit - Win32 Debug"
CPP=cl.exe
RSC=rc.exe
MTL=mktyplib.exe

!IF  "$(CFG)" == "dibedit - Win32 Release"

# PROP BASE Use_MFC 0
# PROP BASE Use_Debug_Libraries 0
# PROP BASE Output_Dir "Release"
# PROP BASE Intermediate_Dir "Release"
# PROP BASE Target_Dir ""
# PROP Use_MFC 2
# PROP Use_Debug_Libraries 0
# PROP Output_Dir "Release"
# PROP Intermediate_Dir "Release"
# PROP Target_Dir ""
OUTDIR=.\Release
INTDIR=.\Release

ALL : "$(OUTDIR)\dibedit.exe"

CLEAN : 
	-@erase "$(INTDIR)\app.obj"
	-@erase "$(INTDIR)\ChildFrm.obj"
	-@erase "$(INTDIR)\ColorPalette.obj"
	-@erase "$(INTDIR)\CombineDlg.obj"
	-@erase "$(INTDIR)\DIBAPI.OBJ"
	-@erase "$(INTDIR)\dibedit.res"
	-@erase "$(INTDIR)\dibimage.obj"
	-@erase "$(INTDIR)\Doc.obj"
	-@erase "$(INTDIR)\histogram.obj"
	-@erase "$(INTDIR)\MainFrm.obj"
	-@erase "$(INTDIR)\MYFILE.OBJ"
	-@erase "$(INTDIR)\NewImageDlg.obj"
	-@erase "$(INTDIR)\OneValueDlg.obj"
	-@erase "$(INTDIR)\StdAfx.obj"
	-@erase "$(INTDIR)\UserFilterDlg.obj"
	-@erase "$(INTDIR)\View.obj"
	-@erase "$(OUTDIR)\dibedit.exe"

"$(OUTDIR)" :
    if not exist "$(OUTDIR)/$(NULL)" mkdir "$(OUTDIR)"

# ADD BASE CPP /nologo /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /YX /c
# ADD CPP /nologo /MD /W4 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /YX /c
CPP_PROJ=/nologo /MD /W4 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D\
 "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/dibedit.pch" /YX /Fo"$(INTDIR)/" /c 
CPP_OBJS=.\Release/
CPP_SBRS=.\.
# ADD BASE MTL /nologo /D "NDEBUG" /win32
# ADD MTL /nologo /D "NDEBUG" /win32
MTL_PROJ=/nologo /D "NDEBUG" /win32 
# ADD BASE RSC /l 0x1809 /d "NDEBUG"
# ADD RSC /l 0x1809 /d "NDEBUG" /d "_AFXDLL"
RSC_PROJ=/l 0x1809 /fo"$(INTDIR)/dibedit.res" /d "NDEBUG" /d "_AFXDLL" 
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
BSC32_FLAGS=/nologo /o"$(OUTDIR)/dibedit.bsc" 
BSC32_SBRS= \
	
LINK32=link.exe
# ADD BASE LINK32 kernel32.lib user32.lib gdi32.lib winspool.lib comdlg32.lib advapi32.lib shell32.lib ole32.lib oleaut32.lib uuid.lib odbc32.lib odbccp32.lib /nologo /subsystem:windows /machine:I386
# ADD LINK32 /nologo /subsystem:windows /machine:I386
LINK32_FLAGS=/nologo /subsystem:windows /incremental:no\
 /pdb:"$(OUTDIR)/dibedit.pdb" /machine:I386 /out:"$(OUTDIR)/dibedit.exe" 
LINK32_OBJS= \
	"$(INTDIR)\app.obj" \
	"$(INTDIR)\ChildFrm.obj" \
	"$(INTDIR)\ColorPalette.obj" \
	"$(INTDIR)\CombineDlg.obj" \
	"$(INTDIR)\DIBAPI.OBJ" \
	"$(INTDIR)\dibedit.res" \
	"$(INTDIR)\dibimage.obj" \
	"$(INTDIR)\Doc.obj" \
	"$(INTDIR)\histogram.obj" \
	"$(INTDIR)\MainFrm.obj" \
	"$(INTDIR)\MYFILE.OBJ" \
	"$(INTDIR)\NewImageDlg.obj" \
	"$(INTDIR)\OneValueDlg.obj" \
	"$(INTDIR)\StdAfx.obj" \
	"$(INTDIR)\UserFilterDlg.obj" \
	"$(INTDIR)\View.obj"

"$(OUTDIR)\dibedit.exe" : "$(OUTDIR)" $(DEF_FILE) $(LINK32_OBJS)
    $(LINK32) @<<
  $(LINK32_FLAGS) $(LINK32_OBJS)
<<

!ELSEIF  "$(CFG)" == "dibedit - Win32 Debug"

# PROP BASE Use_MFC 0
# PROP BASE Use_Debug_Libraries 1
# PROP BASE Output_Dir "Debug"
# PROP BASE Intermediate_Dir "Debug"
# PROP BASE Target_Dir ""
# PROP Use_MFC 2
# PROP Use_Debug_Libraries 1
# PROP Output_Dir "Debug"
# PROP Intermediate_Dir "Debug"
# PROP Target_Dir ""
OUTDIR=.\Debug
INTDIR=.\Debug

ALL : "$(OUTDIR)\dibedit.exe"

CLEAN : 
	-@erase "$(INTDIR)\app.obj"
	-@erase "$(INTDIR)\ChildFrm.obj"
	-@erase "$(INTDIR)\ColorPalette.obj"
	-@erase "$(INTDIR)\CombineDlg.obj"
	-@erase "$(INTDIR)\DIBAPI.OBJ"
	-@erase "$(INTDIR)\dibedit.res"
	-@erase "$(INTDIR)\dibimage.obj"
	-@erase "$(INTDIR)\Doc.obj"
	-@erase "$(INTDIR)\histogram.obj"
	-@erase "$(INTDIR)\MainFrm.obj"
	-@erase "$(INTDIR)\MYFILE.OBJ"
	-@erase "$(INTDIR)\NewImageDlg.obj"
	-@erase "$(INTDIR)\OneValueDlg.obj"
	-@erase "$(INTDIR)\StdAfx.obj"
	-@erase "$(INTDIR)\UserFilterDlg.obj"
	-@erase "$(INTDIR)\vc40.idb"
	-@erase "$(INTDIR)\vc40.pdb"
	-@erase "$(INTDIR)\View.obj"
	-@erase "$(OUTDIR)\dibedit.exe"
	-@erase "$(OUTDIR)\dibedit.ilk"
	-@erase "$(OUTDIR)\dibedit.pdb"

"$(OUTDIR)" :
    if not exist "$(OUTDIR)/$(NULL)" mkdir "$(OUTDIR)"

# ADD BASE CPP /nologo /W3 /Gm /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /YX /c
# ADD CPP /nologo /MDd /W4 /Gm /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /D "_MBCS" /YX /c
CPP_PROJ=/nologo /MDd /W4 /Gm /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS"\
 /D "_AFXDLL" /D "_MBCS" /Fp"$(INTDIR)/dibedit.pch" /YX /Fo"$(INTDIR)/"\
 /Fd"$(INTDIR)/" /c 
CPP_OBJS=.\Debug/
CPP_SBRS=.\.
# ADD BASE MTL /nologo /D "_DEBUG" /win32
# ADD MTL /nologo /D "_DEBUG" /win32
MTL_PROJ=/nologo /D "_DEBUG" /win32 
# ADD BASE RSC /l 0x1809 /d "_DEBUG"
# ADD RSC /l 0x1809 /d "_DEBUG" /d "_AFXDLL"
RSC_PROJ=/l 0x1809 /fo"$(INTDIR)/dibedit.res" /d "_DEBUG" /d "_AFXDLL" 
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
BSC32_FLAGS=/nologo /o"$(OUTDIR)/dibedit.bsc" 
BSC32_SBRS= \
	
LINK32=link.exe
# ADD BASE LINK32 kernel32.lib user32.lib gdi32.lib winspool.lib comdlg32.lib advapi32.lib shell32.lib ole32.lib oleaut32.lib uuid.lib odbc32.lib odbccp32.lib /nologo /subsystem:windows /debug /machine:I386
# ADD LINK32 /nologo /subsystem:windows /debug /machine:I386
LINK32_FLAGS=/nologo /subsystem:windows /incremental:yes\
 /pdb:"$(OUTDIR)/dibedit.pdb" /debug /machine:I386 /out:"$(OUTDIR)/dibedit.exe" 
LINK32_OBJS= \
	"$(INTDIR)\app.obj" \
	"$(INTDIR)\ChildFrm.obj" \
	"$(INTDIR)\ColorPalette.obj" \
	"$(INTDIR)\CombineDlg.obj" \
	"$(INTDIR)\DIBAPI.OBJ" \
	"$(INTDIR)\dibedit.res" \
	"$(INTDIR)\dibimage.obj" \
	"$(INTDIR)\Doc.obj" \
	"$(INTDIR)\histogram.obj" \
	"$(INTDIR)\MainFrm.obj" \
	"$(INTDIR)\MYFILE.OBJ" \
	"$(INTDIR)\NewImageDlg.obj" \
	"$(INTDIR)\OneValueDlg.obj" \
	"$(INTDIR)\StdAfx.obj" \
	"$(INTDIR)\UserFilterDlg.obj" \
	"$(INTDIR)\View.obj"

"$(OUTDIR)\dibedit.exe" : "$(OUTDIR)" $(DEF_FILE) $(LINK32_OBJS)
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

.c{$(CPP_SBRS)}.sbr:
   $(CPP) $(CPP_PROJ) $<  

.cpp{$(CPP_SBRS)}.sbr:
   $(CPP) $(CPP_PROJ) $<  

.cxx{$(CPP_SBRS)}.sbr:
   $(CPP) $(CPP_PROJ) $<  

################################################################################
# Begin Target

# Name "dibedit - Win32 Release"
# Name "dibedit - Win32 Debug"

!IF  "$(CFG)" == "dibedit - Win32 Release"

!ELSEIF  "$(CFG)" == "dibedit - Win32 Debug"

!ENDIF 

################################################################################
# Begin Source File

SOURCE=.\View.cpp
DEP_CPP_VIEW_=\
	".\app.h"\
	".\colorpalette.h"\
	".\dibapi.h"\
	".\dibimage.h"\
	".\Doc.h"\
	".\histogram.h"\
	".\mainfrm.h"\
	".\stdafx.h"\
	".\View.h"\
	

"$(INTDIR)\View.obj" : $(SOURCE) $(DEP_CPP_VIEW_) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\ChildFrm.cpp
DEP_CPP_CHILD=\
	".\app.h"\
	".\ChildFrm.h"\
	".\colorpalette.h"\
	".\histogram.h"\
	".\mainfrm.h"\
	".\stdafx.h"\
	

"$(INTDIR)\ChildFrm.obj" : $(SOURCE) $(DEP_CPP_CHILD) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\ColorPalette.cpp
DEP_CPP_COLOR=\
	".\app.h"\
	".\colorpalette.h"\
	".\dibapi.h"\
	".\dibimage.h"\
	".\Doc.h"\
	".\histogram.h"\
	".\mainfrm.h"\
	".\stdafx.h"\
	".\View.h"\
	

"$(INTDIR)\ColorPalette.obj" : $(SOURCE) $(DEP_CPP_COLOR) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\CombineDlg.cpp
DEP_CPP_COMBI=\
	".\app.h"\
	".\colorpalette.h"\
	".\CombineDlg.h"\
	".\dibapi.h"\
	".\dibimage.h"\
	".\Doc.h"\
	".\histogram.h"\
	".\mainfrm.h"\
	".\stdafx.h"\
	

"$(INTDIR)\CombineDlg.obj" : $(SOURCE) $(DEP_CPP_COMBI) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\DIBAPI.CPP
DEP_CPP_DIBAP=\
	".\dibapi.h"\
	".\stdafx.h"\
	

"$(INTDIR)\DIBAPI.OBJ" : $(SOURCE) $(DEP_CPP_DIBAP) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\dibedit.rc
DEP_RSC_DIBED=\
	".\res\dibtest.ico"\
	".\res\dibtest.rc2"\
	".\res\dropper.cur"\
	".\res\magnify.cur"\
	".\res\new.ico"\
	".\res\rectangle.cur"\
	".\res\Toolbar.bmp"\
	".\res\tools.bmp"\
	".\res\type.ico"\
	

"$(INTDIR)\dibedit.res" : $(SOURCE) $(DEP_RSC_DIBED) "$(INTDIR)"
   $(RSC) $(RSC_PROJ) $(SOURCE)


# End Source File
################################################################################
# Begin Source File

SOURCE=.\dibimage.cpp
DEP_CPP_DIBIM=\
	".\dibapi.h"\
	".\dibimage.h"\
	".\stdafx.h"\
	

"$(INTDIR)\dibimage.obj" : $(SOURCE) $(DEP_CPP_DIBIM) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\Doc.cpp
DEP_CPP_DOC_C=\
	".\app.h"\
	".\colorpalette.h"\
	".\dibapi.h"\
	".\dibimage.h"\
	".\Doc.h"\
	".\histogram.h"\
	".\mainfrm.h"\
	".\OneValueDlg.h"\
	".\stdafx.h"\
	".\UserFilterDlg.h"\
	

"$(INTDIR)\Doc.obj" : $(SOURCE) $(DEP_CPP_DOC_C) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\histogram.cpp
DEP_CPP_HISTO=\
	".\app.h"\
	".\colorpalette.h"\
	".\dibapi.h"\
	".\dibimage.h"\
	".\Doc.h"\
	".\histogram.h"\
	".\mainfrm.h"\
	".\stdafx.h"\
	".\View.h"\
	

"$(INTDIR)\histogram.obj" : $(SOURCE) $(DEP_CPP_HISTO) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\MainFrm.cpp
DEP_CPP_MAINF=\
	".\app.h"\
	".\colorpalette.h"\
	".\histogram.h"\
	".\mainfrm.h"\
	".\stdafx.h"\
	

"$(INTDIR)\MainFrm.obj" : $(SOURCE) $(DEP_CPP_MAINF) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\MYFILE.CPP
DEP_CPP_MYFIL=\
	".\dibapi.h"\
	".\stdafx.h"\
	

"$(INTDIR)\MYFILE.OBJ" : $(SOURCE) $(DEP_CPP_MYFIL) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\NewImageDlg.cpp
DEP_CPP_NEWIM=\
	".\app.h"\
	".\colorpalette.h"\
	".\histogram.h"\
	".\mainfrm.h"\
	".\NewImageDlg.h"\
	".\stdafx.h"\
	

"$(INTDIR)\NewImageDlg.obj" : $(SOURCE) $(DEP_CPP_NEWIM) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\OneValueDlg.cpp
DEP_CPP_ONEVA=\
	".\app.h"\
	".\colorpalette.h"\
	".\histogram.h"\
	".\mainfrm.h"\
	".\OneValueDlg.h"\
	".\stdafx.h"\
	

"$(INTDIR)\OneValueDlg.obj" : $(SOURCE) $(DEP_CPP_ONEVA) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\StdAfx.cpp
DEP_CPP_STDAF=\
	".\stdafx.h"\
	

"$(INTDIR)\StdAfx.obj" : $(SOURCE) $(DEP_CPP_STDAF) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\UserFilterDlg.cpp
DEP_CPP_USERF=\
	".\app.h"\
	".\colorpalette.h"\
	".\dibapi.h"\
	".\dibimage.h"\
	".\histogram.h"\
	".\mainfrm.h"\
	".\stdafx.h"\
	".\UserFilterDlg.h"\
	

"$(INTDIR)\UserFilterDlg.obj" : $(SOURCE) $(DEP_CPP_USERF) "$(INTDIR)"


# End Source File
################################################################################
# Begin Source File

SOURCE=.\app.cpp
DEP_CPP_APP_C=\
	".\app.h"\
	".\ChildFrm.h"\
	".\colorpalette.h"\
	".\CombineDlg.h"\
	".\dibapi.h"\
	".\dibimage.h"\
	".\Doc.h"\
	".\histogram.h"\
	".\mainfrm.h"\
	".\NewImageDlg.h"\
	".\stdafx.h"\
	".\View.h"\
	

"$(INTDIR)\app.obj" : $(SOURCE) $(DEP_CPP_APP_C) "$(INTDIR)"


# End Source File
# End Target
# End Project
################################################################################
