
ATLKeypadps.dll: dlldata.obj ATLKeypad_p.obj ATLKeypad_i.obj
	link /dll /out:ATLKeypadps.dll /def:ATLKeypadps.def /entry:DllMain dlldata.obj ATLKeypad_p.obj ATLKeypad_i.obj \
		kernel32.lib rpcndr.lib rpcns4.lib rpcrt4.lib oleaut32.lib uuid.lib \

.c.obj:
	cl /c /Ox /DWIN32 /D_WIN32_WINNT=0x0400 /DREGISTER_PROXY_DLL \
		$<

clean:
	@del ATLKeypadps.dll
	@del ATLKeypadps.lib
	@del ATLKeypadps.exp
	@del dlldata.obj
	@del ATLKeypad_p.obj
	@del ATLKeypad_i.obj
