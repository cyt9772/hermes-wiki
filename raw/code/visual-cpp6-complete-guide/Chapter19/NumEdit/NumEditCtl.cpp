// NumEditCtl.cpp : Implementation of the CNumEditCtrl ActiveX Control class.

#include "stdafx.h"
#include "NumEdit.h"
#include "NumEditCtl.h"
#include "NumEditPpg.h"


#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif


IMPLEMENT_DYNCREATE(CNumEditCtrl, COleControl)


/////////////////////////////////////////////////////////////////////////////
// Message map

BEGIN_MESSAGE_MAP(CNumEditCtrl, COleControl)
	//{{AFX_MSG_MAP(CNumEditCtrl)
	ON_WM_CHAR()
	//}}AFX_MSG_MAP
	ON_MESSAGE(OCM_COMMAND, OnOcmCommand)
	ON_OLEVERB(AFX_IDS_VERB_PROPERTIES, OnProperties)
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// Dispatch map

BEGIN_DISPATCH_MAP(CNumEditCtrl, COleControl)
	//{{AFX_DISPATCH_MAP(CNumEditCtrl)
	// NOTE - ClassWizard will add and remove dispatch map entries
	//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_DISPATCH_MAP
	DISP_FUNCTION_ID(CNumEditCtrl, "AboutBox", DISPID_ABOUTBOX, AboutBox, VT_EMPTY, VTS_NONE)
END_DISPATCH_MAP()


/////////////////////////////////////////////////////////////////////////////
// Event map

BEGIN_EVENT_MAP(CNumEditCtrl, COleControl)
	//{{AFX_EVENT_MAP(CNumEditCtrl)
	// NOTE - ClassWizard will add and remove event map entries
	//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_EVENT_MAP
END_EVENT_MAP()


/////////////////////////////////////////////////////////////////////////////
// Property pages

// TODO: Add more property pages as needed.  Remember to increase the count!
BEGIN_PROPPAGEIDS(CNumEditCtrl, 1)
	PROPPAGEID(CNumEditPropPage::guid)
END_PROPPAGEIDS(CNumEditCtrl)


/////////////////////////////////////////////////////////////////////////////
// Initialize class factory and guid

IMPLEMENT_OLECREATE_EX(CNumEditCtrl, "NUMEDIT.NumEditCtrl.1",
	0x5c8fce04, 0xb5e5, 0x44d7, 0xa9, 0x8d, 0xf1, 0xf1, 0x34, 0xaa, 0xda, 0x93)


/////////////////////////////////////////////////////////////////////////////
// Type library ID and version

IMPLEMENT_OLETYPELIB(CNumEditCtrl, _tlid, _wVerMajor, _wVerMinor)


/////////////////////////////////////////////////////////////////////////////
// Interface IDs

const IID BASED_CODE IID_DNumEdit =
		{ 0x1a45b231, 0xee7c, 0x44fb, { 0xa0, 0x5d, 0xd2, 0xd7, 0x5, 0x78, 0x2f, 0xd5 } };
const IID BASED_CODE IID_DNumEditEvents =
		{ 0x341bee5a, 0x7b29, 0x49ef, { 0xaa, 0xf3, 0x20, 0x6b, 0x89, 0xe7, 0x1b, 0xcc } };


/////////////////////////////////////////////////////////////////////////////
// Control type information

static const DWORD BASED_CODE _dwNumEditOleMisc =
	OLEMISC_ACTIVATEWHENVISIBLE |
	OLEMISC_SETCLIENTSITEFIRST |
	OLEMISC_INSIDEOUT |
	OLEMISC_CANTLINKINSIDE |
	OLEMISC_RECOMPOSEONRESIZE;

IMPLEMENT_OLECTLTYPE(CNumEditCtrl, IDS_NUMEDIT, _dwNumEditOleMisc)


/////////////////////////////////////////////////////////////////////////////
// CNumEditCtrl::CNumEditCtrlFactory::UpdateRegistry -
// Adds or removes system registry entries for CNumEditCtrl

BOOL CNumEditCtrl::CNumEditCtrlFactory::UpdateRegistry(BOOL bRegister)
{
	// TODO: Verify that your control follows apartment-model threading rules.
	// Refer to MFC TechNote 64 for more information.
	// If your control does not conform to the apartment-model rules, then
	// you must modify the code below, changing the 6th parameter from
	// afxRegApartmentThreading to 0.

	if (bRegister)
		return AfxOleRegisterControlClass(
			AfxGetInstanceHandle(),
			m_clsid,
			m_lpszProgID,
			IDS_NUMEDIT,
			IDB_NUMEDIT,
			afxRegApartmentThreading,
			_dwNumEditOleMisc,
			_tlid,
			_wVerMajor,
			_wVerMinor);
	else
		return AfxOleUnregisterClass(m_clsid, m_lpszProgID);
}


/////////////////////////////////////////////////////////////////////////////
// CNumEditCtrl::CNumEditCtrl - Constructor

CNumEditCtrl::CNumEditCtrl()
{
	InitializeIIDs(&IID_DNumEdit, &IID_DNumEditEvents);

	// TODO: Initialize your control's instance data here.
}


/////////////////////////////////////////////////////////////////////////////
// CNumEditCtrl::~CNumEditCtrl - Destructor

CNumEditCtrl::~CNumEditCtrl()
{
	// TODO: Cleanup your control's instance data here.
}


/////////////////////////////////////////////////////////////////////////////
// CNumEditCtrl::OnDraw - Drawing function

void CNumEditCtrl::OnDraw(
			CDC* pdc, const CRect& rcBounds, const CRect& rcInvalid)
{
	DoSuperclassPaint(pdc, rcBounds);
}


/////////////////////////////////////////////////////////////////////////////
// CNumEditCtrl::DoPropExchange - Persistence support

void CNumEditCtrl::DoPropExchange(CPropExchange* pPX)
{
	ExchangeVersion(pPX, MAKELONG(_wVerMinor, _wVerMajor));
	COleControl::DoPropExchange(pPX);

	// TODO: Call PX_ functions for each persistent custom property.

}


/////////////////////////////////////////////////////////////////////////////
// CNumEditCtrl::OnResetState - Reset control to default state

void CNumEditCtrl::OnResetState()
{
	COleControl::OnResetState();  // Resets defaults found in DoPropExchange

	// TODO: Reset any other control state here.
}


/////////////////////////////////////////////////////////////////////////////
// CNumEditCtrl::AboutBox - Display an "About" box to the user

void CNumEditCtrl::AboutBox()
{
	CDialog dlgAbout(IDD_ABOUTBOX_NUMEDIT);
	dlgAbout.DoModal();
}


/////////////////////////////////////////////////////////////////////////////
// CNumEditCtrl::PreCreateWindow - Modify parameters for CreateWindowEx

BOOL CNumEditCtrl::PreCreateWindow(CREATESTRUCT& cs)
{
	cs.lpszClass = _T("EDIT");
	cs.style |= WS_BORDER;
	
	return COleControl::PreCreateWindow(cs);
}


/////////////////////////////////////////////////////////////////////////////
// CNumEditCtrl::IsSubclassedControl - This is a subclassed control

BOOL CNumEditCtrl::IsSubclassedControl()
{
	return TRUE;
}


/////////////////////////////////////////////////////////////////////////////
// CNumEditCtrl::OnOcmCommand - Handle command messages

LRESULT CNumEditCtrl::OnOcmCommand(WPARAM wParam, LPARAM lParam)
{
#ifdef _WIN32
	WORD wNotifyCode = HIWORD(wParam);
#else
	WORD wNotifyCode = HIWORD(lParam);
#endif

	// TODO: Switch on wNotifyCode here.

	return 0;
}


/////////////////////////////////////////////////////////////////////////////
// CNumEditCtrl message handlers

void CNumEditCtrl::OnChar(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	if(nChar >= '0' && nChar <= '9') 
		COleControl::OnChar(nChar, nRepCnt, nFlags);
}
