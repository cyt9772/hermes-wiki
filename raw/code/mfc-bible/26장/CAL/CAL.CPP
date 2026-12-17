// CAL.CPP - Implementation file for your Internet Server
//    Cal Extension

#include "stdafx.h"
#include "Cal.h"


///////////////////////////////////////////////////////////////////////
// command-parsing map

BEGIN_PARSE_MAP(CCalExtension, CHttpServer)
	// TODO: insert your ON_PARSE_COMMAND() and 
	// ON_PARSE_COMMAND_PARAMS() here to hook up your commands.
	// For example:

	ON_PARSE_COMMAND(Default, CCalExtension, ITS_EMPTY)
	DEFAULT_PARSE_COMMAND(Default, CCalExtension)

    ON_PARSE_COMMAND(Result, CCalExtension, ITS_R8 ITS_R8 ITS_PSTR)
    //Maps "num1" and "num2" to the ITS_R8s, and "mode" to the ITS_PSTR.
    ON_PARSE_COMMAND_PARAMS("num1 num2 mode")    //Display form if request is empty.

END_PARSE_MAP(CCalExtension)


///////////////////////////////////////////////////////////////////////
// The one and only CCalExtension object

CCalExtension theExtension;


///////////////////////////////////////////////////////////////////////
// CCalExtension implementation

CCalExtension::CCalExtension()
{
}

CCalExtension::~CCalExtension()
{
}

BOOL CCalExtension::GetExtensionVersion(HSE_VERSION_INFO* pVer)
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

BOOL CCalExtension::TerminateExtension(DWORD dwFlags)
{
	// extension is being terminated
	//TODO: Clean up any per-instance resources
	return TRUE;
}

///////////////////////////////////////////////////////////////////////
// CCalExtension command handlers

void CCalExtension::Default(CHttpServerContext* pCtxt)
{
	StartContent(pCtxt);  // <HTML>, <BODY> 태그 출력
	WriteTitle(pCtxt);  // 타이틀 출력
    *pCtxt << _T("<br><br><center><font face=\"돋움\" color=\"navy\" size=\"4\">간단한 계산기 ISAPI Extention</font></center><BR><BR><br>");
    *pCtxt << _T("<FORM ACTION=\"cal.dll?Result\" METHOD=POST>");
    *pCtxt << _T("<center><INPUT NAME=\"num1\" SIZE=5 style=\"text-align: center\"> ");
    *pCtxt << _T(" <SELECT NAME=\"mode\"><OPTION>+</OPTION>");
    *pCtxt << _T("<OPTION>-</OPTION><OPTION>*</OPTION><OPTION>/</OPTION></SELECT> ");
    *pCtxt << _T(" <INPUT NAME=\"num2\" SIZE=5 style=\"text-align: center\"></center><BR><BR><br>");
    *pCtxt << _T("<center><INPUT TYPE=SUBMIT value=\" 계산결과를 보자! \"></center></FORM>"); 
	EndContent(pCtxt);  // </HTML>,</BODY> 태그 출력
}

void CCalExtension::Result(CHttpServerContext* pCtxt, 
			 double num1, double num2, LPTSTR mode)

{
    double result; 
    StartContent(pCtxt); // <HTML>, <BODY> 태그 출력
    WriteTitle(pCtxt);  // 타이틀 출력
    switch( mode[0] ) // 연산 
    {
       case '+' :  //Add  더하기
           result = num1 + num2;     
           *pCtxt << _T("<br><br><center><font face=\"돋움\" color=\"navy\" size=\"4\">계산결과 ISAPI Extention</font></center><BR><BR><br>");
           *pCtxt << _T("<center>") << num1 << _T(" + ") << num2 << _T(" = ") << result << _T("</center>");     
           break;
       
       case '-' : // Subtract  빼기
           result = num1 - num2;  
           *pCtxt << _T("<br><br><center><font face=\"돋움\" color=\"navy\" size=\"4\">계산결과 ISAPI Extention</font></center><BR><BR><br>");
           *pCtxt << _T("<center>") << num1 << _T(" - ") << num2 << _T(" = ") << result << _T("</center>");     
           break;
     
       case '*' :  //Multiply  곱하기
           result = num1 * num2;  
           *pCtxt << _T("<br><br><center><font face=\"돋움\" color=\"navy\" size=\"4\">계산결과 ISAPI Extention</font></center><BR><BR><br>");
           *pCtxt << _T("<center>") << num1 << _T(" * ") << num2 << _T(" = ") << result << _T("</center>");     
           break;
       
       case '/' :  //Divide  나누기
           result = num1 / num2;  
           *pCtxt << _T("<br><br><center><font face=\"돋움\" color=\"navy\" size=\"4\">계산결과 ISAPI Extention</font></center><BR><BR><br>");
           *pCtxt << _T("<center>") << num1 << _T(" / ") << num2 << _T(" = ") << result << _T("</center>");     
           break;
    }
	   
   EndContent(pCtxt); // </HTML>,</BODY> 태그 출력
} 


// Do not edit the following lines, which are needed by ClassWizard.
#if 0
BEGIN_MESSAGE_MAP(CCalExtension, CHttpServer)
	//{{AFX_MSG_MAP(CCalExtension)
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
