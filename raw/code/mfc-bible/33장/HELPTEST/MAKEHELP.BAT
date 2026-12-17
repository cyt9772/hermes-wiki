@echo off
REM -- First make map file from Microsoft Visual C++ generated resource.h
echo // MAKEHELP.BAT generated Help Map file.  Used by HELPTEST.HPJ. >"hlp\HelpTest.hm"
echo. >>"hlp\HelpTest.hm"
echo // Commands (ID_* and IDM_*) >>"hlp\HelpTest.hm"
makehm ID_,HID_,0x10000 IDM_,HIDM_,0x10000 resource.h >>"hlp\HelpTest.hm"
echo. >>"hlp\HelpTest.hm"
echo // Prompts (IDP_*) >>"hlp\HelpTest.hm"
makehm IDP_,HIDP_,0x30000 resource.h >>"hlp\HelpTest.hm"
echo. >>"hlp\HelpTest.hm"
echo // Resources (IDR_*) >>"hlp\HelpTest.hm"
makehm IDR_,HIDR_,0x20000 resource.h >>"hlp\HelpTest.hm"
echo. >>"hlp\HelpTest.hm"
echo // Dialogs (IDD_*) >>"hlp\HelpTest.hm"
makehm IDD_,HIDD_,0x20000 resource.h >>"hlp\HelpTest.hm"
echo. >>"hlp\HelpTest.hm"
echo // Frame Controls (IDW_*) >>"hlp\HelpTest.hm"
makehm IDW_,HIDW_,0x50000 resource.h >>"hlp\HelpTest.hm"
REM -- Make help for Project HELPTEST


echo Building Win32 Help files
start /wait hcw /C /E /M "hlp\HelpTest.hpj"
if errorlevel 1 goto :Error
if not exist "hlp\HelpTest.hlp" goto :Error
if not exist "hlp\HelpTest.cnt" goto :Error
echo.
if exist Debug\nul copy "hlp\HelpTest.hlp" Debug
if exist Debug\nul copy "hlp\HelpTest.cnt" Debug
if exist Release\nul copy "hlp\HelpTest.hlp" Release
if exist Release\nul copy "hlp\HelpTest.cnt" Release
echo.
goto :done

:Error
echo hlp\HelpTest.hpj(1) : error: Problem encountered creating help file

:done
echo.
