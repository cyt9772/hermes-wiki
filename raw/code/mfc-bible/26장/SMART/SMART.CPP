// SMART.CPP - Implementation file for your Internet Server
//    Smart Filter

#include "stdafx.h"
#include "Smart.h"




///////////////////////////////////////////////////////////////////////
// The one and only CSmartFilter object

CSmartFilter theFilter;


///////////////////////////////////////////////////////////////////////
// CSmartFilter implementation

CSmartFilter::CSmartFilter()
{
}

CSmartFilter::~CSmartFilter()
{
}

BOOL CSmartFilter::GetFilterVersion(PHTTP_FILTER_VERSION pVer)
{
	// Call default implementation for initialization
	CHttpFilter::GetFilterVersion(pVer);

	// Clear the flags set by base class
	pVer->dwFlags &= ~SF_NOTIFY_ORDER_MASK;

	// Set the flags we are interested in
	pVer->dwFlags |= SF_NOTIFY_ORDER_LOW | SF_NOTIFY_SECURE_PORT | SF_NOTIFY_NONSECURE_PORT
			 | SF_NOTIFY_URL_MAP | SF_NOTIFY_END_OF_NET_SESSION;

	// Load description string
	TCHAR sz[SF_MAX_FILTER_DESC_LEN+1];
	ISAPIVERIFY(::LoadString(AfxGetResourceHandle(),
			IDS_FILTER, sz, SF_MAX_FILTER_DESC_LEN));
	_tcscpy(pVer->lpszFilterDesc, sz);
	return TRUE;
}

DWORD CSmartFilter::OnUrlMap(CHttpFilterContext* pCtxt,
	PHTTP_FILTER_URL_MAP pMapInfo)
{
	char* lpUser = NULL;
	DWORD dwSize = 0;
	CString errInfo;

	if(strstr(strlwr((char*)pMapInfo->pszURL), "shop")) // URL에서 해당 문자열을 찾은 경우
	{
		pCtxt->GetServerVariable("HTTP_USER_AGENT", lpUser, &dwSize);
		lpUser = (char*)pCtxt->AllocMem(dwSize);
		if(!pCtxt->GetServerVariable("HTTP_USER_AGENT", lpUser, &dwSize))
		{
			pCtxt->ServerSupportFunction(SF_REQ_SEND_RESPONSE_HEADER, (PVOID)"200 OK", 0,0);
			errInfo.Format("GetServerVariable 실패: %d", GetLastError());
			dwSize = errInfo.GetLength();
			pCtxt->WriteClient((LPSTR)(LPCSTR)errInfo, &dwSize);
			return SF_STATUS_REQ_FINISHED;
		}
			
		if(strstr(strlwr(lpUser), "msie 4")) // USER_AGENT 헤더에서 해당 문자열을 찾은 경우
		{
			pCtxt->ServerSupportFunction(SF_REQ_SEND_RESPONSE_HEADER, (PVOID)"200 OK", 0,0);
		
			errInfo.Format("<p>　</p><p>　</p><p>　</p><p>　</p> \
				<p align= \"center\"><strong><font face=\"돋움\" size=\"4\" color=\"#004080\"> \
				인터넷 익스플로러</font> <font face=\"돋움\" size=\"4\" color=\"#FF8040\"> \
				4.0</font><font face=\"돋움\" size=\"4\" color=\"#000000\"> \
				이상 버전입니다.</font></strong></p>  \
				<p align=\"center\">　</p>   \
				<p align=\"center\"><img src= \"http://www.kitri.re.kr/taeo/images/okok.jpg\"> \
				</p>");
			
			dwSize = errInfo.GetLength();
			pCtxt->WriteClient((LPSTR)(LPCSTR)errInfo, &dwSize);
			return SF_STATUS_REQ_FINISHED;
		}
		else
		{
			dwSize = strlen(lpUser)+1;
			pCtxt->WriteClient(lpUser, &dwSize);
			pCtxt->ServerSupportFunction(SF_REQ_SEND_RESPONSE_HEADER, (PVOID)"200 OK", 0,0);
			errInfo.Format("<p>　</p><p>　</p><p>　</p><p>　</p> \
				<p align= \"center\"><strong><font face=\"돋움\" size=\"4\" color=\"#004080\"> \
				인터넷 익스플로러</font> <font face=\"돋움\" size=\"4\" color=\"#FF8040\"> \
				4.0</font><font face=\"돋움\" size=\"4\" color=\"#000000\"> \
				버전 이상을 사용하십시요.</font></strong></p>  \
				<p align=\"center\">　</p>   \
				<p align=\"center\"><img src= \"http://www.kitri.re.kr/taeo/images/cancel.jpg\"> \
				</p>");

			dwSize = errInfo.GetLength();
			pCtxt->WriteClient((LPSTR)(LPCSTR)errInfo, &dwSize);
			return SF_STATUS_REQ_FINISHED;
		}

	}
	return SF_STATUS_REQ_NEXT_NOTIFICATION;
}

DWORD CSmartFilter::OnEndOfNetSession(CHttpFilterContext* pCtxt)
{
	// TODO: React to this notification accordingly and
	// return the appropriate status code
	return SF_STATUS_REQ_NEXT_NOTIFICATION;
}

// Do not edit the following lines, which are needed by ClassWizard.
#if 0
BEGIN_MESSAGE_MAP(CSmartFilter, CHttpFilter)
	//{{AFX_MSG_MAP(CSmartFilter)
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

