// Calculator.cpp : implementation file
//

#include "stdafx.h"
#include "calcserver.h"
#include "Calculator.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CCalculator

IMPLEMENT_DYNCREATE(CCalculator, CCmdTarget)

CCalculator::CCalculator()
{
	EnableAutomation();
	
	// To keep the application running as long as an OLE automation 
	//	object is active, the constructor calls AfxOleLockApp.
	
	AfxOleLockApp();
}

CCalculator::~CCalculator()
{
	// To terminate the application when all objects created with
	// 	with OLE automation, the destructor calls AfxOleUnlockApp.
	
	AfxOleUnlockApp();
}


void CCalculator::OnFinalRelease()
{
	// When the last reference for an automation object is released
	// OnFinalRelease is called.  The base class will automatically
	// deletes the object.  Add additional cleanup required for your
	// object before calling the base class.

	CCmdTarget::OnFinalRelease();
}


BEGIN_MESSAGE_MAP(CCalculator, CCmdTarget)
	//{{AFX_MSG_MAP(CCalculator)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

BEGIN_DISPATCH_MAP(CCalculator, CCmdTarget)
	//{{AFX_DISPATCH_MAP(CCalculator)
	DISP_FUNCTION(CCalculator, "Add", Add, VT_I4, VTS_I4 VTS_I4)
	DISP_FUNCTION(CCalculator, "Sub", Sub, VT_I4, VTS_I4 VTS_I4)
	//}}AFX_DISPATCH_MAP
END_DISPATCH_MAP()

// Note: we add support for IID_ICalculator to support typesafe binding
//  from VBA.  This IID must match the GUID that is attached to the 
//  dispinterface in the .ODL file.

// {DDACE705-44F7-40E5-A991-A9137293DC36}
static const IID IID_ICalculator =
{ 0xddace705, 0x44f7, 0x40e5, { 0xa9, 0x91, 0xa9, 0x13, 0x72, 0x93, 0xdc, 0x36 } };

BEGIN_INTERFACE_MAP(CCalculator, CCmdTarget)
	INTERFACE_PART(CCalculator, IID_ICalculator, Dispatch)
END_INTERFACE_MAP()

// {95061FF7-14A4-4F6E-823D-DA2DC929B113}
IMPLEMENT_OLECREATE(CCalculator, "CalcServer.Calculator", 0x95061ff7, 0x14a4, 0x4f6e, 0x82, 0x3d, 0xda, 0x2d, 0xc9, 0x29, 0xb1, 0x13)

/////////////////////////////////////////////////////////////////////////////
// CCalculator message handlers

long CCalculator::Add(long a, long b) 
{
	return a+b;
}

long CCalculator::Sub(long a, long b) 
{
	return a-b;
}
