# Microsoft Developer Studio Project File - Name="CxImageLib" - Package Owner=<4>
# Microsoft Developer Studio Generated Build File, Format Version 6.00
# ** DO NOT EDIT **

# TARGTYPE "Win32 (x86) Static Library" 0x0104

CFG=CxImageLib - Win32 Debug
!MESSAGE This is not a valid makefile. To build this project using NMAKE,
!MESSAGE use the Export Makefile command and run
!MESSAGE 
!MESSAGE NMAKE /f "CxImageLib.mak".
!MESSAGE 
!MESSAGE You can specify a configuration when running NMAKE
!MESSAGE by defining the macro CFG on the command line. For example:
!MESSAGE 
!MESSAGE NMAKE /f "CxImageLib.mak" CFG="CxImageLib - Win32 Debug"
!MESSAGE 
!MESSAGE Possible choices for configuration are:
!MESSAGE 
!MESSAGE "CxImageLib - Win32 Release" (based on "Win32 (x86) Static Library")
!MESSAGE "CxImageLib - Win32 Debug" (based on "Win32 (x86) Static Library")
!MESSAGE 

# Begin Project
# PROP AllowPerConfigDependencies 0
# PROP Scc_ProjName ""
# PROP Scc_LocalPath ""
CPP=cl.exe
RSC=rc.exe

!IF  "$(CFG)" == "CxImageLib - Win32 Release"

# PROP BASE Use_MFC 0
# PROP BASE Use_Debug_Libraries 0
# PROP BASE Output_Dir "Release"
# PROP BASE Intermediate_Dir "Release"
# PROP BASE Target_Dir ""
# PROP Use_MFC 0
# PROP Use_Debug_Libraries 0
# PROP Output_Dir "Release"
# PROP Intermediate_Dir "Release"
# PROP Target_Dir ""
# ADD BASE CPP /nologo /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_MBCS" /D "_LIB" /YX /FD /c
# ADD CPP /nologo /MD /W3 /GX /O2 /I "..\jpeg" /I "..\png" /I "..\zlib" /I "..\mng" /I "..\tiff" /I "..\j2k" /I "..\jasper\include" /D "WIN32" /D "NDEBUG" /D "_MBCS" /D "_LIB" /D "JAS_WIN_MSVC_BUILD" /FD /c
# SUBTRACT CPP /YX
# ADD BASE RSC /l 0x410 /d "NDEBUG"
# ADD RSC /l 0x410 /d "NDEBUG"
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
LIB32=link.exe -lib
# ADD BASE LIB32 /nologo
# ADD LIB32 /nologo /out:"../Release/CxImages.lib"

!ELSEIF  "$(CFG)" == "CxImageLib - Win32 Debug"

# PROP BASE Use_MFC 0
# PROP BASE Use_Debug_Libraries 1
# PROP BASE Output_Dir "Debug"
# PROP BASE Intermediate_Dir "Debug"
# PROP BASE Target_Dir ""
# PROP Use_MFC 0
# PROP Use_Debug_Libraries 1
# PROP Output_Dir "Debug"
# PROP Intermediate_Dir "Debug"
# PROP Target_Dir ""
# ADD BASE CPP /nologo /W3 /Gm /GX /ZI /Od /D "WIN32" /D "_DEBUG" /D "_MBCS" /D "_LIB" /YX /FD /GZ /c
# ADD CPP /nologo /MDd /W3 /Gm /GX /ZI /Od /I "..\jpeg" /I "..\png" /I "..\zlib" /I "..\mng" /I "..\tiff" /I "..\j2k" /I "..\jasper\include" /D "WIN32" /D "_DEBUG" /D "_MBCS" /D "_LIB" /D "JAS_WIN_MSVC_BUILD" /FD /GZ /c
# SUBTRACT CPP /Fr /YX
# ADD BASE RSC /l 0x410 /d "_DEBUG"
# ADD RSC /l 0x410 /d "_DEBUG"
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
LIB32=link.exe -lib
# ADD BASE LIB32 /nologo
# ADD LIB32 /nologo /out:"../Debug/CxImages.lib"

!ENDIF 

# Begin Target

# Name "CxImageLib - Win32 Release"
# Name "CxImageLib - Win32 Debug"
# Begin Group "Source Files"

# PROP Default_Filter "cpp;c;cxx;rc;def;r;odl;idl;hpj;bat"
# Begin Source File

SOURCE=.\CxImage.cpp
# End Source File
# Begin Source File

SOURCE=.\ximabmp.cpp
# End Source File
# Begin Source File

SOURCE=.\ximadsp.cpp
# End Source File
# Begin Source File

SOURCE=.\ximaenc.cpp
# End Source File
# Begin Source File

SOURCE=.\ximaexif.cpp
# End Source File
# Begin Source File

SOURCE=.\xImage.cpp
# End Source File
# Begin Source File

SOURCE=.\ximagif.cpp
# End Source File
# Begin Source File

SOURCE=.\ximaico.cpp
# End Source File
# Begin Source File

SOURCE=.\ximaj2k.cpp
# End Source File
# Begin Source File

SOURCE=.\ximajas.cpp
# End Source File
# Begin Source File

SOURCE=.\ximajbg.cpp
# End Source File
# Begin Source File

SOURCE=.\ximajpg.cpp
# End Source File
# Begin Source File

SOURCE=.\ximalpha.cpp
# End Source File
# Begin Source File

SOURCE=.\ximalyr.cpp
# End Source File
# Begin Source File

SOURCE=.\ximamng.cpp
# End Source File
# Begin Source File

SOURCE=.\ximapal.cpp
# End Source File
# Begin Source File

SOURCE=.\ximapcx.cpp
# End Source File
# Begin Source File

SOURCE=.\ximapng.cpp
# End Source File
# Begin Source File

SOURCE=.\ximasel.cpp
# End Source File
# Begin Source File

SOURCE=.\ximatga.cpp
# End Source File
# Begin Source File

SOURCE=.\ximatif.cpp
# End Source File
# Begin Source File

SOURCE=.\ximatran.cpp
# End Source File
# Begin Source File

SOURCE=.\ximawbmp.cpp
# End Source File
# Begin Source File

SOURCE=.\ximawmf.cpp
# End Source File
# Begin Source File

SOURCE=.\ximawnd.cpp
# End Source File
# Begin Source File

SOURCE=.\xmemfile.cpp
# End Source File
# End Group
# Begin Group "Header Files"

# PROP Default_Filter "h;hpp;hxx;hm;inl"
# Begin Source File

SOURCE=.\xfile.h
# End Source File
# Begin Source File

SOURCE=.\ximabmp.h
# End Source File
# Begin Source File

SOURCE=.\ximadefs.h
# End Source File
# Begin Source File

SOURCE=.\xImage.h
# End Source File
# Begin Source File

SOURCE=.\ximagif.h
# End Source File
# Begin Source File

SOURCE=.\ximaico.h
# End Source File
# Begin Source File

SOURCE=.\ximaiter.h
# End Source File
# Begin Source File

SOURCE=.\ximaj2k.h
# End Source File
# Begin Source File

SOURCE=.\ximajas.h
# End Source File
# Begin Source File

SOURCE=.\ximajbg.h
# End Source File
# Begin Source File

SOURCE=.\ximajpg.h
# End Source File
# Begin Source File

SOURCE=.\ximamng.h
# End Source File
# Begin Source File

SOURCE=.\ximapcx.h
# End Source File
# Begin Source File

SOURCE=.\ximapng.h
# End Source File
# Begin Source File

SOURCE=.\ximatga.h
# End Source File
# Begin Source File

SOURCE=.\ximatif.h
# End Source File
# Begin Source File

SOURCE=.\ximawbmp.h
# End Source File
# Begin Source File

SOURCE=.\ximawmf.h
# End Source File
# Begin Source File

SOURCE=.\xiofile.h
# End Source File
# Begin Source File

SOURCE=.\xmemfile.h
# End Source File
# End Group
# Begin Source File

SOURCE=..\Release\j2k.lib
# End Source File
# Begin Source File

SOURCE=..\Release\jasper.lib
# End Source File
# Begin Source File

SOURCE=..\Release\jbig.lib
# End Source File
# Begin Source File

SOURCE=..\Release\Jpeg.lib
# End Source File
# Begin Source File

SOURCE=..\Release\png.lib
# End Source File
# Begin Source File

SOURCE=..\Release\Tiff.lib
# End Source File
# Begin Source File

SOURCE=..\Release\zlib.lib
# End Source File
# End Target
# End Project
