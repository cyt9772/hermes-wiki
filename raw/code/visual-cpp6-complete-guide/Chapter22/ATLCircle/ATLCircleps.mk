
ATLCircleps.dll: dlldata.obj ATLCircle_p.obj ATLCircle_i.obj
	link /dll /out:ATLCircleps.dll /def:ATLCircleps.def /entry:DllMain dlldata.obj ATLCircle_p.obj ATLCircle_i.obj \
		kernel32.lib rpcndr.lib rpcns4.lib rpcrt4.lib oleaut32.lib uuid.lib \

.c.obj:
	cl /c /Ox /DWIN32 /D_WIN32_WINNT=0x0400 /DREGISTER_PROXY_DLL \
		$<

clean:
	@del ATLCircleps.dll
	@del ATLCircleps.lib
	@del ATLCircleps.exp
	@del dlldata.obj
	@del ATLCircle_p.obj
	@del ATLCircle_i.obj
