
ATLCalcps.dll: dlldata.obj ATLCalc_p.obj ATLCalc_i.obj
	link /dll /out:ATLCalcps.dll /def:ATLCalcps.def /entry:DllMain dlldata.obj ATLCalc_p.obj ATLCalc_i.obj \
		kernel32.lib rpcndr.lib rpcns4.lib rpcrt4.lib oleaut32.lib uuid.lib \

.c.obj:
	cl /c /Ox /DWIN32 /D_WIN32_WINNT=0x0400 /DREGISTER_PROXY_DLL \
		$<

clean:
	@del ATLCalcps.dll
	@del ATLCalcps.lib
	@del ATLCalcps.exp
	@del dlldata.obj
	@del ATLCalc_p.obj
	@del ATLCalc_i.obj
