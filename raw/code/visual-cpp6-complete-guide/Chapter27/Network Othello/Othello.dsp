# Microsoft Developer Studio Project File - Name="Othello" - Package Owner=<4>
# Microsoft Developer Studio Generated Build File, Format Version 6.00
# ** DO NOT EDIT **

# TARGTYPE "Win32 (x86) Application" 0x0101

CFG=Othello - Win32 Release
!MESSAGE This is not a valid makefile. To build this project using NMAKE,
!MESSAGE use the Export Makefile command and run
!MESSAGE 
!MESSAGE NMAKE /f "Othello.mak".
!MESSAGE 
!MESSAGE You can specify a configuration when running NMAKE
!MESSAGE by defining the macro CFG on the command line. For example:
!MESSAGE 
!MESSAGE NMAKE /f "Othello.mak" CFG="Othello - Win32 Release"
!MESSAGE 
!MESSAGE Possible choices for configuration are:
!MESSAGE 
!MESSAGE "Othello - Win32 Release" (based on "Win32 (x86) Application")
!MESSAGE "Othello - Win32 Debug" (based on "Win32 (x86) Application")
!MESSAGE 

# Begin Project
# PROP AllowPerConfigDependencies 0
# PROP Scc_ProjName ""
# PROP Scc_LocalPath ""
CPP=cl.exe
MTL=midl.exe
RSC=rc.exe

!IF  "$(CFG)" == "Othello - Win32 Release"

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
# ADD BASE CPP /nologo /MT /W3 /Ob1 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /GF /Gy /Yu"stdafx.h" /Fp".\Release/Othello.pch" /Fo".\Release/" /Fd".\Release/" /c /GX 
# ADD CPP /nologo /MT /W3 /Ob1 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /GF /Gy /Yu"stdafx.h" /Fp".\Release/Othello.pch" /Fo".\Release/" /Fd".\Release/" /c /GX 
# ADD BASE MTL /nologo /D"NDEBUG" /mktyplib203 /tlb".\Release\Othello.tlb" /win32 
# ADD MTL /nologo /D"NDEBUG" /mktyplib203 /tlb".\Release\Othello.tlb" /win32 
# ADD BASE RSC /l 1042 /d "NDEBUG" 
# ADD RSC /l 1042 /d "NDEBUG" 
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo 
# ADD BSC32 /nologo 
LINK32=link.exe
# ADD BASE LINK32 kernel32.lib user32.lib gdi32.lib winspool.lib comdlg32.lib advapi32.lib shell32.lib ole32.lib oleaut32.lib uuid.lib odbc32.lib odbccp32.lib winmm.lib /nologo /out:".\Release\Othello.exe" /incremental:no /pdb:".\Release\Othello.pdb" /pdbtype:sept /subsystem:windows /MACHINE:I386
# ADD LINK32 kernel32.lib user32.lib gdi32.lib winspool.lib comdlg32.lib advapi32.lib shell32.lib ole32.lib oleaut32.lib uuid.lib odbc32.lib odbccp32.lib winmm.lib /nologo /out:".\Release\Othello.exe" /incremental:no /pdb:".\Release\Othello.pdb" /pdbtype:sept /subsystem:windows /MACHINE:I386

!ELSEIF  "$(CFG)" == "Othello - Win32 Debug"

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
# ADD BASE CPP /nologo /MDd /ZI /W3 /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /Yu"stdafx.h" /Fp".\Debug/Othello.pch" /Fo".\Debug/" /Fd".\Debug/" /GZ /c /GX 
# ADD CPP /nologo /MDd /ZI /W3 /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /Yu"stdafx.h" /Fp".\Debug/Othello.pch" /Fo".\Debug/" /Fd".\Debug/" /GZ /c /GX 
# ADD BASE MTL /nologo /D"_DEBUG" /mktyplib203 /tlb".\Debug\Othello.tlb" /win32 
# ADD MTL /nologo /D"_DEBUG" /mktyplib203 /tlb".\Debug\Othello.tlb" /win32 
# ADD BASE RSC /l 1042 /d "_AFXDLL" /d "_DEBUG" 
# ADD RSC /l 1042 /d "_AFXDLL" /d "_DEBUG" 
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo 
# ADD BSC32 /nologo 
LINK32=link.exe
# ADD BASE LINK32 kernel32.lib user32.lib gdi32.lib winspool.lib comdlg32.lib advapi32.lib shell32.lib ole32.lib oleaut32.lib uuid.lib odbc32.lib odbccp32.lib winmm.lib /nologo /out:".\Debug\Othello.exe" /incremental:yes /debug /pdb:".\Debug\Othello.pdb" /pdbtype:sept /subsystem:windows /MACHINE:I386
# ADD LINK32 kernel32.lib user32.lib gdi32.lib winspool.lib comdlg32.lib advapi32.lib shell32.lib ole32.lib oleaut32.lib uuid.lib odbc32.lib odbccp32.lib winmm.lib /nologo /out:".\Debug\Othello.exe" /incremental:yes /debug /pdb:".\Debug\Othello.pdb" /pdbtype:sept /subsystem:windows /MACHINE:I386

!ENDIF

# Begin Target

# Name "Othello - Win32 Release"
# Name "Othello - Win32 Debug"
# Begin Group "Source Files"

# PROP Default_Filter "cpp;c;cxx;rc;def;r;odl;idl;hpj;bat"
# Begin Source File

SOURCE=.\AboutDlg.cpp
# End Source File
# Begin Source File

SOURCE=ConnectDlg.cpp
# End Source File
# Begin Source File

SOURCE=Data.cpp
# End Source File
# Begin Source File

SOURCE=DataSocket.cpp
# End Source File
# Begin Source File

SOURCE=MessageDlg.cpp
# End Source File
# Begin Source File

SOURCE=.\NameDlg.cpp
# End Source File
# Begin Source File

SOURCE=.\Othello.cpp
# End Source File
# Begin Source File

SOURCE=.\Othello.rc
# End Source File
# Begin Source File

SOURCE=.\OthelloDlg.cpp
# End Source File
# Begin Source File

SOURCE=.\RankDlg.cpp
# End Source File
# Begin Source File

SOURCE=ServerSocket.cpp
# End Source File
# Begin Source File

SOURCE=.\StdAfx.cpp

!IF  "$(CFG)" == "Othello - Win32 Release"

# ADD CPP /nologo /Yc"stdafx.h" /GX 
!ELSEIF  "$(CFG)" == "Othello - Win32 Debug"

# ADD CPP /nologo /Yc"stdafx.h" /GZ /GX 
!ENDIF

# End Source File
# Begin Source File

SOURCE=.\TipDlg.cpp
# End Source File
# End Group
# Begin Group "Header Files"

# PROP Default_Filter "h;hpp;hxx;hm;inl"
# Begin Source File

SOURCE=.\AboutDlg.h
# End Source File
# Begin Source File

SOURCE=ConnectDlg.h
# End Source File
# Begin Source File

SOURCE=Data.h
# End Source File
# Begin Source File

SOURCE=DataSocket.h
# End Source File
# Begin Source File

SOURCE=MessageDlg.h
# End Source File
# Begin Source File

SOURCE=.\NameDlg.h
# End Source File
# Begin Source File

SOURCE=.\Othello.h
# End Source File
# Begin Source File

SOURCE=.\OthelloDlg.h
# End Source File
# Begin Source File

SOURCE=.\RankDlg.h
# End Source File
# Begin Source File

SOURCE=.\Resource.h
# End Source File
# Begin Source File

SOURCE=ServerSocket.h
# End Source File
# Begin Source File

SOURCE=.\StdAfx.h
# End Source File
# Begin Source File

SOURCE=.\TipDlg.h
# End Source File
# End Group
# Begin Group "Resource Files"

# PROP Default_Filter "ico;cur;bmp;dlg;rc2;rct;bin;cnt;rtf;gif;jpg;jpeg;jpe"
# Begin Source File

SOURCE=.\res\back.bmp
# End Source File
# Begin Source File

SOURCE=.\res\black.bmp
# End Source File
# Begin Source File

SOURCE=.\res\litebulb.bmp
# End Source File
# Begin Source File

SOURCE=.\res\m1.bmp
# End Source File
# Begin Source File

SOURCE=.\res\m2.bmp
# End Source File
# Begin Source File

SOURCE=.\res\m3.bmp
# End Source File
# Begin Source File

SOURCE=.\res\m4.bmp
# End Source File
# Begin Source File

SOURCE=.\res\m5.bmp
# End Source File
# Begin Source File

SOURCE=.\res\m6.bmp
# End Source File
# Begin Source File

SOURCE=.\res\m7.bmp
# End Source File
# Begin Source File

SOURCE=.\res\m8.bmp
# End Source File
# Begin Source File

SOURCE=.\res\number.bmp
# End Source File
# Begin Source File

SOURCE=.\res\Othello.ico
# End Source File
# Begin Source File

SOURCE=.\res\Othello.rc2
# End Source File
# Begin Source File

SOURCE=.\res\p1.bmp
# End Source File
# Begin Source File

SOURCE=.\res\p2.bmp
# End Source File
# Begin Source File

SOURCE=.\res\p3.bmp
# End Source File
# Begin Source File

SOURCE=.\res\p4.bmp
# End Source File
# Begin Source File

SOURCE=.\res\p5.bmp
# End Source File
# Begin Source File

SOURCE=.\res\p6.bmp
# End Source File
# Begin Source File

SOURCE=.\res\p7.bmp
# End Source File
# Begin Source File

SOURCE=.\res\p8.bmp
# End Source File
# Begin Source File

SOURCE=.\res\white.bmp
# End Source File
# End Group
# Begin Source File

SOURCE=.\res\Clap1.wav
# End Source File
# Begin Source File

SOURCE=.\res\Dd44.wav
# End Source File
# Begin Source File

SOURCE=.\res\Drum2.wav
# End Source File
# Begin Source File

SOURCE=.\res\effectwin.wav
# End Source File
# Begin Source File

SOURCE=.\res\Pop.wav
# End Source File
# Begin Source File

SOURCE=.\res\Wethud.wav
# End Source File
# End Target
# End Project

