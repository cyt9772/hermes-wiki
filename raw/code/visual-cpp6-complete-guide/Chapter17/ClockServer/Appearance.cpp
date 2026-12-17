// Appearance.cpp : implementation file
//

#include "stdafx.h"
#include "ClockServer.h"
#include "Appearance.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CAppearance

IMPLEMENT_DYNCREATE(CAppearance, CCmdTarget)

CAppearance::CAppearance()
{
	EnableAutomation();

	m_Tickness[0] = 4;
	m_Tickness[1] = 2;
	m_Tickness[2] = 1;

	m_Length[0] = 40;
	m_Length[1] = 60;
	m_Length[2] = 80;

	m_Color[0] = RGB(0, 0, 0);
	m_Color[1] = RGB(0, 0, 0);
	m_Color[2] = RGB(255, 0, 0);
}

CAppearance::~CAppearance()
{
}


void CAppearance::OnFinalRelease()
{
	// When the last reference for an automation object is released
	// OnFinalRelease is called.  The base class will automatically
	// deletes the object.  Add additional cleanup required for your
	// object before calling the base class.

	CCmdTarget::OnFinalRelease();
}


BEGIN_MESSAGE_MAP(CAppearance, CCmdTarget)
	//{{AFX_MSG_MAP(CAppearance)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

BEGIN_DISPATCH_MAP(CAppearance, CCmdTarget)
	//{{AFX_DISPATCH_MAP(CAppearance)
	DISP_PROPERTY_PARAM(CAppearance, "Tickness", GetTickness, SetTickness, VT_I2, VTS_I2)
	DISP_PROPERTY_PARAM(CAppearance, "Length", GetLength, SetLength, VT_I2, VTS_I2)
	DISP_PROPERTY_PARAM(CAppearance, "Color", GetColor, SetColor, VT_I4, VTS_I2)
	//}}AFX_DISPATCH_MAP
END_DISPATCH_MAP()

// Note: we add support for IID_IAppearance to support typesafe binding
//  from VBA.  This IID must match the GUID that is attached to the 
//  dispinterface in the .ODL file.

// {31B55A27-FAA7-4952-86C4-C7FEDC7781CF}
static const IID IID_IAppearance =
{ 0x31b55a27, 0xfaa7, 0x4952, { 0x86, 0xc4, 0xc7, 0xfe, 0xdc, 0x77, 0x81, 0xcf } };

BEGIN_INTERFACE_MAP(CAppearance, CCmdTarget)
	INTERFACE_PART(CAppearance, IID_IAppearance, Dispatch)
END_INTERFACE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CAppearance message handlers

short CAppearance::GetTickness(short index) 
{
	if(index >=0 && index < 3)
		return m_Tickness[index];
	return 0;
}

void CAppearance::SetTickness(short index, short nNewValue) 
{
	if(index >=0 && index < 3)
		m_Tickness[index] = nNewValue;
}

short CAppearance::GetLength(short index) 
{
	if(index >=0 && index < 3)
		return m_Length[index];
	return 0;
}

void CAppearance::SetLength(short index, short nNewValue) 
{
	if(index >=0 && index < 3)
		m_Length[index] = nNewValue;
}

long CAppearance::GetColor(short index) 
{
	if(index >=0 && index < 3)
		return m_Color[index];
	return 0;
}

void CAppearance::SetColor(short index, long nNewValue) 
{
	if(index >=0 && index < 3)
		m_Color[index] = nNewValue;
}
