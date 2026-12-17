// MESS.CPP - Implementation file for your Internet Server
//    Mess Extension

#include "stdafx.h"
#include "Mess.h"

///////////////////////////////////////////////////////////////////////
// The one and only CWinApp object
// NOTE: You may remove this object if you alter your project to no
// longer use MFC in a DLL.

CWinApp theApp;

///////////////////////////////////////////////////////////////////////
// command-parsing map

BEGIN_PARSE_MAP(CMessExtension, CHttpServer)
	// TODO: insert your ON_PARSE_COMMAND() and 
	// ON_PARSE_COMMAND_PARAMS() here to hook up your commands.
	// For example:

	ON_PARSE_COMMAND(Default, CMessExtension, ITS_EMPTY)
	DEFAULT_PARSE_COMMAND(Default, CMessExtension)

	ON_PARSE_COMMAND(ConfigList, CMessExtension, ITS_PSTR)
    ON_PARSE_COMMAND_PARAMS("Name=모모")
END_PARSE_MAP(CMessExtension)


///////////////////////////////////////////////////////////////////////
// The one and only CMessExtension object

CMessExtension theExtension;


///////////////////////////////////////////////////////////////////////
// CMessExtension implementation

CMessExtension::CMessExtension()
{
}

CMessExtension::~CMessExtension()
{
}

BOOL CMessExtension::GetExtensionVersion(HSE_VERSION_INFO* pVer)
{
	// Call default implementation for initialization
	CHttpServer::GetExtensionVersion(pVer);

	// Load description string
	TCHAR sz[HSE_MAX_EXT_DLL_NAME_LEN+1];
	ISAPIVERIFY(::LoadString(AfxGetResourceHandle(),
			IDS_SERVER, sz, HSE_MAX_EXT_DLL_NAME_LEN));
	_tcscpy(pVer->lpszExtensionDesc, sz);
	return TRUE;
}

BOOL CMessExtension::TerminateExtension(DWORD dwFlags)
{
	// extension is being terminated
	//TODO: Clean up any per-instance resources
	return TRUE;
}

///////////////////////////////////////////////////////////////////////
// CMessExtension command handlers

void CMessExtension::Default(CHttpServerContext* pCtxt)
{
	StartContent(pCtxt);
	WriteTitle(pCtxt);

	*pCtxt << _T("This default message was produced by the Internet");
	*pCtxt << _T(" Server DLL Wizard. Edit your CMessExtension::Default()");
	*pCtxt << _T(" implementation to change it.\r\n");

	EndContent(pCtxt);
}

void CMessExtension::ConfigList(CHttpServerContext *pCtxt,
							  LPCSTR pszName)

{

    char *var[19] = { "AUTH_TYPE","CONTENT_LENGTH",
		"CONTENT_TYPE", "GATEWAY_INTERFACE",
		"PATH_INFO","PATH_TRANSLATED","QUERY_STRING",
        "REMOTE_ADDR","REMOTE_HOST","REMOTE_USER",
		"REQUEST_METHOD", "SCRIPT_NAME",
		"SERVER_NAME","SERVER_PORT","SERVER_PROTOCOL",
		"SERVER_SOFTWARE","AUTH_PASS","ALL_HTTP","HTTP_ACCEPT"};

    char buf[255];

    DWORD dwLen;
    *pCtxt << _T("안녕하세요? ");
    *pCtxt << _T(pszName);
    *pCtxt << _T("씨.<br><br>현재 접속된 환경은 다음과 같습니다.<br><br>");
    *pCtxt << _T("<font face=Arial size=2>");

    for (int i=0; i<19; i++)
    {
        pCtxt->GetServerVariable(var[i],buf,&dwLen);
        *pCtxt << _T("<li>");
        *pCtxt << _T(var[i]);
        *pCtxt << _T(" : ");
        *pCtxt << _T(buf);
        *pCtxt << _T("<br>");
    }
    *pCtxt << _T("</font><hr>감사합니다!");
}

// Do not edit the following lines, which are needed by ClassWizard.
#if 0
BEGIN_MESSAGE_MAP(CMessExtension, CHttpServer)
	//{{AFX_MSG_MAP(CMessExtension)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()
#endif	// 0



///////////////////////////////////////////////////////////////////////
// If your extension will not use MFC, you'll need this code to make
// sure the extension objects can find the resource handle for the
// module.  If you convert your extension to not be dependent on MFC,
// remove the comments arounn the following AfxGetResourceHandle()
// and DllMain() functions, as well as the g_hInstance global.

/****

static HINSTANCE g_hInstance;

HINSTANCE AFXISAPI AfxGetResourceHandle()
{
	return g_hInstance;
}

BOOL WINAPI DllMain(HINSTANCE hInst, ULONG ulReason,
					LPVOID lpReserved)
{
	if (ulReason == DLL_PROCESS_ATTACH)
	{
		g_hInstance = hInst;
	}

	return TRUE;
}

****/
