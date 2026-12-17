# Microsoft Developer Studio Project File - Name="Hexa" - Package Owner=<4>
# Microsoft Developer Studio Generated Build File, Format Version 6.00
# ** DO NOT EDIT **

# TARGTYPE "Win32 (x86) Application" 0x0101

CFG=Hexa - Win32 Debug
!MESSAGE This is not a valid makefile. To build this project using NMAKE,
!MESSAGE use the Export Makefile command and run
!MESSAGE 
!MESSAGE NMAKE /f "Hexa.mak".
!MESSAGE 
!MESSAGE You can specify a configuration when running NMAKE
!MESSAGE by defining the macro CFG on the command line. For example:
!MESSAGE 
!MESSAGE NMAKE /f "Hexa.mak" CFG="Hexa - Win32 Debug"
!MESSAGE 
!MESSAGE Possible choices for configuration are:
!MESSAGE 
!MESSAGE "Hexa - Win32 Debug" (based on "Win32 (x86) Application")
!MESSAGE "Hexa - Win32 Release" (based on "Win32 (x86) Application")
!MESSAGE 

# Begin Project
# PROP AllowPerConfigDependencies 0
# PROP Scc_ProjName ""
# PROP Scc_LocalPath ""
CPP=cl.exe
MTL=midl.exe
RSC=rc.exe

!IF  "$(CFG)" == "Hexa - Win32 Debug"

# PROP BASE Use_MFC 6
# PROP BASE Use_Debug_Libraries 1
# PROP BASE Output_Dir ".\Debug"
# PROP BASE Intermediate_Dir ".\Debug"
# PROP BASE Target_Dir ""
# PROP Use_MFC 6
# PROP Use_Debug_Libraries 1
# PROP Output_Dir ".\Debug"
# PROP Intermediate_Dir ".\Debug"
# PROP Target_Dir ""
# ADD BASE CPP /nologo /MDd /ZI /W3 /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /Yu"stdafx.h" /Fp".\Debug/Hexa.pch" /Fo".\Debug/" /Fd".\Debug/" /GZ /c /GX 
# ADD CPP /nologo /MDd /ZI /W3 /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /Yu"stdafx.h" /Fp".\Debug/Hexa.pch" /Fo".\Debug/" /Fd".\Debug/" /GZ /c /GX 
# ADD BASE MTL /nologo /D"_DEBUG" /mktyplib203 /tlb".\Debug\Hexa.tlb" /win32 
# ADD MTL /nologo /D"_DEBUG" /mktyplib203 /tlb".\Debug\Hexa.tlb" /win32 
# ADD BASE RSC /l 1042 /d "_AFXDLL" /d "_DEBUG" 
# ADD RSC /l 1042 /d "_AFXDLL" /d "_DEBUG" 
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo 
# ADD BSC32 /nologo 
LINK32=link.exe
# ADD BASE LINK32 kernel32.lib user32.lib gdi32.lib winspool.lib comdlg32.lib advapi32.lib shell32.lib ole32.lib oleaut32.lib uuid.lib odbc32.lib odbccp32.lib winmm.lib /nologo /out:".\Debug\Hexa.exe" /incremental:yes /debug /pdb:".\Debug\Hexa.pdb" /pdbtype:sept /subsystem:windows /MACHINE:I386
# ADD LINK32 kernel32.lib user32.lib gdi32.lib winspool.lib comdlg32.lib advapi32.lib shell32.lib ole32.lib oleaut32.lib uuid.lib odbc32.lib odbccp32.lib winmm.lib /nologo /out:".\Debug\Hexa.exe" /incremental:yes /debug /pdb:".\Debug\Hexa.pdb" /pdbtype:sept /subsystem:windows /MACHINE:I386

!ELSEIF  "$(CFG)" == "Hexa - Win32 Release"

# PROP BASE Use_MFC 5
# PROP BASE Use_Debug_Libraries 0
# PROP BASE Output_Dir ".\Release"
# PROP BASE Intermediate_Dir ".\Release"
# PROP BASE Target_Dir ""
# PROP Use_MFC 5
# PROP Use_Debug_Libraries 0
# PROP Output_Dir ".\Release"
# PROP Intermediate_Dir ".\Release"
# PROP Target_Dir ""
# ADD BASE CPP /nologo /MT /W3 /Ob1 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /GF /Gy /Yu"stdafx.h" /Fp".\Release/Hexa.pch" /Fo".\Release/" /Fd".\Release/" /c /GX 
# ADD CPP /nologo /MT /W3 /Ob1 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /GF /Gy /Yu"stdafx.h" /Fp".\Release/Hexa.pch" /Fo".\Release/" /Fd".\Release/" /c /GX 
# ADD BASE MTL /nologo /D"NDEBUG" /mktyplib203 /tlb".\Release\Hexa.tlb" /win32 
# ADD MTL /nologo /D"NDEBUG" /mktyplib203 /tlb".\Release\Hexa.tlb" /win32 
# ADD BASE RSC /l 1042 /d "NDEBUG" 
# ADD RSC /l 1042 /d "NDEBUG" 
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo 
# ADD BSC32 /nologo 
LINK32=link.exe
# ADD BASE LINK32 kernel32.lib user32.lib gdi32.lib winspool.lib comdlg32.lib advapi32.lib shell32.lib ole32.lib oleaut32.lib uuid.lib odbc32.lib odbccp32.lib winmm.lib /nologo /out:".\Release\Hexa.exe" /incremental:no /pdb:".\Release\Hexa.pdb" /pdbtype:sept /subsystem:windows /MACHINE:I386
# ADD LINK32 kernel32.lib user32.lib gdi32.lib winspool.lib comdlg32.lib advapi32.lib shell32.lib ole32.lib oleaut32.lib uuid.lib odbc32.lib odbccp32.lib winmm.lib /nologo /out:".\Release\Hexa.exe" /incremental:no /pdb:".\Release\Hexa.pdb" /pdbtype:sept /subsystem:windows /MACHINE:I386

!ENDIF

# Begin Target

# Name "Hexa - Win32 Debug"
# Name "Hexa - Win32 Release"
# Begin Group "Source Files"

# PROP Default_Filter "cpp;c;cxx;rc;def;r;odl;idl;hpj;bat"
# Begin Source File

SOURCE=.\AboutDlg.cpp
# End Source File
# Begin Source File

SOURCE=.\Hexa.cpp
# End Source File
# Begin Source File

SOURCE=.\Hexa.rc
# End Source File
# Begin Source File

SOURCE=.\HexaDlg.cpp
# End Source File
# Begin Source File

SOURCE=.\KeyHelpDlg.cpp
# End Source File
# Begin Source File

SOURCE=.\NameDlg.cpp
# End Source File
# Begin Source File

SOURCE=.\RankDlg.cpp
# End Source File
# Begin Source File

SOURCE=.\StdAfx.cpp

!IF  "$(CFG)" == "Hexa - Win32 Debug"

# ADD CPP /nologo /Yc"stdafx.h" /GZ /GX 
!ELSEIF  "$(CFG)" == "Hexa - Win32 Release"

# ADD CPP /nologo /Yc"stdafx.h" /GX 
!ENDIF

# End Source File
# End Group
# Begin Group "Header Files"

# PROP Default_Filter "h;hpp;hxx;hm;inl"
# Begin Source File

SOURCE=.\AboutDlg.h
# End Source File
# Begin Source File

SOURCE=.\Hexa.h
# End Source File
# Begin Source File

SOURCE=.\HexaDlg.h
# End Source File
# Begin Source File

SOURCE=.\KeyHelpDlg.h
# End Source File
# Begin Source File

SOURCE=.\NameDlg.h
# End Source File
# Begin Source File

SOURCE=.\RankDlg.h
# End Source File
# Begin Source File

SOURCE=.\Resource.h
# End Source File
# Begin Source File

SOURCE=.\StdAfx.h
# End Source File
# End Group
# Begin Group "Resource Files"

# PROP Default_Filter "ico;cur;bmp;dlg;rc2;rct;bin;cnt;rtf;gif;jpg;jpeg;jpe"
# Begin Source File

SOURCE=.\res\bitmap1.bmp
# End Source File
# Begin Source File

SOURCE=.\res\bkimg.bmp
# End Source File
# Begin Source File

SOURCE=.\res\block1.bmp
# End Source File
# Begin Source File

SOURCE=.\res\block2.bmp
# End Source File
# Begin Source File

SOURCE=.\res\block3.bmp
# End Source File
# Begin Source File

SOURCE=.\res\block4.bmp
# End Source File
# Begin Source File

SOURCE=.\res\block5.bmp
# End Source File
# Begin Source File

SOURCE=.\res\block6.bmp
# End Source File
# Begin Source File

SOURCE=.\res\face1.bmp
# End Source File
# Begin Source File

SOURCE=.\res\face2.bmp
# End Source File
# Begin Source File

SOURCE=.\res\face3.bmp
# End Source File
# Begin Source File

SOURCE=.\res\face4.bmp
# End Source File
# Begin Source File

SOURCE=.\res\face5.bmp
# End Source File
# Begin Source File

SOURCE=.\res\gameover.bmp
# End Source File
# Begin Source File

SOURCE=.\res\Hexa.ico
# End Source File
# Begin Source File

SOURCE=.\res\Hexa.rc2
# End Source File
# Begin Source File

SOURCE=.\res\left.bmp
# End Source File
# Begin Source File

SOURCE=.\res\lface1.bmp
# End Source File
# Begin Source File

SOURCE=.\res\lface2.bmp
# End Source File
# Begin Source File

SOURCE=.\res\lface3.bmp
# End Source File
# Begin Source File

SOURCE=.\res\lface4.bmp
# End Source File
# Begin Source File

SOURCE=.\res\lface5.bmp
# End Source File
# Begin Source File

SOURCE=.\res\num4.bmp
# End Source File
# Begin Source File

SOURCE=.\res\num5.bmp
# End Source File
# Begin Source File

SOURCE=.\res\num6.bmp
# End Source File
# Begin Source File

SOURCE=.\res\num8.bmp
# End Source File
# Begin Source File

SOURCE=.\res\numimg.bmp
# End Source File
# Begin Source File

SOURCE=.\res\right.bmp
# End Source File
# Begin Source File

SOURCE=.\res\up.bmp
# End Source File
# End Group
# Begin Source File

SOURCE=.\res\Charge.wav
# End Source File
# Begin Source File

SOURCE=.\res\Dbonkgls.wav
# End Source File
# Begin Source File

SOURCE=.\res\effect2.wav
# End Source File
# Begin Source File

SOURCE=.\res\Pop.wav
# End Source File
# Begin Source File

SOURCE=.\ReadMe.txt
# End Source File
# Begin Source File

SOURCE=.\res\Select.wav
# End Source File
# Begin Source File

SOURCE=.\res\Wethud.wav
# End Source File
# End Target
# End Project

