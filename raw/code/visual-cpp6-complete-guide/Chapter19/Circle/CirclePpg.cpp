// CirclePpg.cpp : Implementation of the CCirclePropPage property page class.

#include "stdafx.h"
#include "Circle.h"
#include "CirclePpg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif


IMPLEMENT_DYNCREATE(CCirclePropPage, COlePropertyPage)


/////////////////////////////////////////////////////////////////////////////
// Message map

BEGIN_MESSAGE_MAP(CCirclePropPage, COlePropertyPage)
	//{{AFX_MSG_MAP(CCirclePropPage)
	// NOTE - ClassWizard will add and remove message map entries
	//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// Initialize class factory and guid

IMPLEMENT_OLECREATE_EX(CCirclePropPage, "CIRCLE.CirclePropPage.1",
	0x48174fc2, 0xbc3d, 0x4308, 0x85, 0xec, 0x64, 0xca, 0xc9, 0xec, 0x6c, 0x4f)


/////////////////////////////////////////////////////////////////////////////
// CCirclePropPage::CCirclePropPageFactory::UpdateRegistry -
// Adds or removes system registry entries for CCirclePropPage

BOOL CCirclePropPage::CCirclePropPageFactory::UpdateRegistry(BOOL bRegister)
{
	if (bRegister)
		return AfxOleRegisterPropertyPageClass(AfxGetInstanceHandle(),
			m_clsid, IDS_CIRCLE_PPG);
	else
		return AfxOleUnregisterClass(m_clsid, NULL);
}


/////////////////////////////////////////////////////////////////////////////
// CCirclePropPage::CCirclePropPage - Constructor

CCirclePropPage::CCirclePropPage() :
	COlePropertyPage(IDD, IDS_CIRCLE_PPG_CAPTION)
{
	//{{AFX_DATA_INIT(CCirclePropPage)
	m_strCaption = _T("");
	//}}AFX_DATA_INIT
}


/////////////////////////////////////////////////////////////////////////////
// CCirclePropPage::DoDataExchange - Moves data between page and properties

void CCirclePropPage::DoDataExchange(CDataExchange* pDX)
{
	//{{AFX_DATA_MAP(CCirclePropPage)
	DDP_Text(pDX, IDC_EDIT1, m_strCaption, _T("Caption") );
	DDX_Text(pDX, IDC_EDIT1, m_strCaption);
	//}}AFX_DATA_MAP
	DDP_PostProcessing(pDX);
}


/////////////////////////////////////////////////////////////////////////////
// CCirclePropPage message handlers
