// NumEditPpg.cpp : Implementation of the CNumEditPropPage property page class.

#include "stdafx.h"
#include "NumEdit.h"
#include "NumEditPpg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif


IMPLEMENT_DYNCREATE(CNumEditPropPage, COlePropertyPage)


/////////////////////////////////////////////////////////////////////////////
// Message map

BEGIN_MESSAGE_MAP(CNumEditPropPage, COlePropertyPage)
	//{{AFX_MSG_MAP(CNumEditPropPage)
	// NOTE - ClassWizard will add and remove message map entries
	//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// Initialize class factory and guid

IMPLEMENT_OLECREATE_EX(CNumEditPropPage, "NUMEDIT.NumEditPropPage.1",
	0x99a590d, 0x8308, 0x4414, 0x9d, 0xa1, 0xba, 0xb8, 0xec, 0xc0, 0x18, 0x5f)


/////////////////////////////////////////////////////////////////////////////
// CNumEditPropPage::CNumEditPropPageFactory::UpdateRegistry -
// Adds or removes system registry entries for CNumEditPropPage

BOOL CNumEditPropPage::CNumEditPropPageFactory::UpdateRegistry(BOOL bRegister)
{
	if (bRegister)
		return AfxOleRegisterPropertyPageClass(AfxGetInstanceHandle(),
			m_clsid, IDS_NUMEDIT_PPG);
	else
		return AfxOleUnregisterClass(m_clsid, NULL);
}


/////////////////////////////////////////////////////////////////////////////
// CNumEditPropPage::CNumEditPropPage - Constructor

CNumEditPropPage::CNumEditPropPage() :
	COlePropertyPage(IDD, IDS_NUMEDIT_PPG_CAPTION)
{
	//{{AFX_DATA_INIT(CNumEditPropPage)
	// NOTE: ClassWizard will add member initialization here
	//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_DATA_INIT
}


/////////////////////////////////////////////////////////////////////////////
// CNumEditPropPage::DoDataExchange - Moves data between page and properties

void CNumEditPropPage::DoDataExchange(CDataExchange* pDX)
{
	//{{AFX_DATA_MAP(CNumEditPropPage)
	// NOTE: ClassWizard will add DDP, DDX, and DDV calls here
	//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_DATA_MAP
	DDP_PostProcessing(pDX);
}


/////////////////////////////////////////////////////////////////////////////
// CNumEditPropPage message handlers
