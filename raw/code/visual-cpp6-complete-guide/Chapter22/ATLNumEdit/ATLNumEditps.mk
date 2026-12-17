
ATLNumEditps.dll: dlldata.obj ATLNumEdit_p.obj ATLNumEdit_i.obj
	link /dll /out:ATLNumEditps.dll /def:ATLNumEditps.def /entry:DllMain dlldata.obj ATLNumEdit_p.obj ATLNumEdit_i.obj \
		kernel32.lib rpcndr.lib rpcns4.lib rpcrt4.lib oleaut32.lib uuid.lib \

.c.obj:
	cl /c /Ox /DWIN32 /D_WIN32_WINNT=0x0400 /DREGISTER_PROXY_DLL \
		$<

clean:
	@del ATLNumEditps.dll
	@del ATLNumEditps.lib
	@del ATLNumEditps.exp
	@del dlldata.obj
	@del ATLNumEdit_p.obj
	@del ATLNumEdit_i.obj
