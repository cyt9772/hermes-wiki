// Machine generated IDispatch wrapper class(es) created with ClassWizard

#include "stdafx.h"
#include "textserver.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif



/////////////////////////////////////////////////////////////////////////////
// ITextServer properties

CString ITextServer::GetAutoText()
{
	CString result;
	GetProperty(0x1, VT_BSTR, (void*)&result);
	return result;
}

void ITextServer::SetAutoText(LPCTSTR propVal)
{
	SetProperty(0x1, VT_BSTR, propVal);
}

long ITextServer::GetX()
{
	long result;
	GetProperty(0x2, VT_I4, (void*)&result);
	return result;
}

void ITextServer::SetX(long propVal)
{
	SetProperty(0x2, VT_I4, propVal);
}

long ITextServer::GetY()
{
	long result;
	GetProperty(0x3, VT_I4, (void*)&result);
	return result;
}

void ITextServer::SetY(long propVal)
{
	SetProperty(0x3, VT_I4, propVal);
}

/////////////////////////////////////////////////////////////////////////////
// ITextServer operations

void ITextServer::ShowWindow()
{
	InvokeHelper(0x4, DISPATCH_METHOD, VT_EMPTY, NULL, NULL);
}
