// TimeZone.cpp : implementation file
//

#include "stdafx.h"
#include "ClockServer.h"
#include "TimeZone.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CTimeZone

IMPLEMENT_DYNCREATE(CTimeZone, CCmdTarget)

CTimeZone::CTimeZone()
{
	EnableAutomation();

	m_city = _T("SEOUL");
	m_bias = 9;
}

CTimeZone::~CTimeZone()
{
}


void CTimeZone::OnFinalRelease()
{
	// When the last reference for an automation object is released
	// OnFinalRelease is called.  The base class will automatically
	// deletes the object.  Add additional cleanup required for your
	// object before calling the base class.

	CCmdTarget::OnFinalRelease();
}


BEGIN_MESSAGE_MAP(CTimeZone, CCmdTarget)
	//{{AFX_MSG_MAP(CTimeZone)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

BEGIN_DISPATCH_MAP(CTimeZone, CCmdTarget)
	//{{AFX_DISPATCH_MAP(CTimeZone)
	DISP_PROPERTY_NOTIFY(CTimeZone, "City", m_city, OnCityChanged, VT_BSTR)
	DISP_PROPERTY_NOTIFY(CTimeZone, "Bias", m_bias, OnBiasChanged, VT_I2)
	//}}AFX_DISPATCH_MAP
END_DISPATCH_MAP()

// Note: we add support for IID_ITimeZone to support typesafe binding
//  from VBA.  This IID must match the GUID that is attached to the 
//  dispinterface in the .ODL file.

// {7561B417-613F-4D22-9BE7-48578FB729EF}
static const IID IID_ITimeZone =
{ 0x7561b417, 0x613f, 0x4d22, { 0x9b, 0xe7, 0x48, 0x57, 0x8f, 0xb7, 0x29, 0xef } };

BEGIN_INTERFACE_MAP(CTimeZone, CCmdTarget)
	INTERFACE_PART(CTimeZone, IID_ITimeZone, Dispatch)
END_INTERFACE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CTimeZone message handlers

void CTimeZone::OnCityChanged() 
{
	// TODO: Add notification handler code

}

void CTimeZone::OnBiasChanged() 
{
	// TODO: Add notification handler code

}
