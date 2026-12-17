// DaoVideShopDoc.cpp : implementation of the CDaoVideShopDoc class
//

#include "stdafx.h"
#include "DaoVideShop.h"

#include "DaoVideShopSet.h"
#include "DaoVideShopDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDaoVideShopDoc

IMPLEMENT_DYNCREATE(CDaoVideShopDoc, CDocument)

BEGIN_MESSAGE_MAP(CDaoVideShopDoc, CDocument)
	//{{AFX_MSG_MAP(CDaoVideShopDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDaoVideShopDoc construction/destruction

CDaoVideShopDoc::CDaoVideShopDoc()
{
	// TODO: add one-time construction code here
	m_daoVideShopSet = NULL;
}

CDaoVideShopDoc::~CDaoVideShopDoc()
{
}

BOOL CDaoVideShopDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)
	if(m_daoVideShopSet == NULL)
	{
		m_daoVideShopSet = new CDaoVideShopSet(&m_DB);
		CString strConnection = m_daoVideShopSet->GetDefaultDBName();
		m_DB.Open(strConnection, FALSE, FALSE);
	}

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CDaoVideShopDoc diagnostics

#ifdef _DEBUG
void CDaoVideShopDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CDaoVideShopDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CDaoVideShopDoc commands
