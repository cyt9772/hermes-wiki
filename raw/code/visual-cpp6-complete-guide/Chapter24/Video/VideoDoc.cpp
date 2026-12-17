// VideoDoc.cpp : implementation of the CVideoDoc class
//

#include "stdafx.h"
#include "Video.h"

#include "VideoDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CVideoDoc

IMPLEMENT_DYNCREATE(CVideoDoc, CDocument)

BEGIN_MESSAGE_MAP(CVideoDoc, CDocument)
	//{{AFX_MSG_MAP(CVideoDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CVideoDoc construction/destruction

CVideoDoc::CVideoDoc()
{
	// TODO: add one-time construction code here

}

CVideoDoc::~CVideoDoc()
{
}

BOOL CVideoDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	HRESULT hr;
	CDataSource db;
	CDBPropSet	dbinit(DBPROPSET_DBINIT);

	dbinit.AddProperty(DBPROP_AUTH_CACHE_AUTHINFO, true);
	dbinit.AddProperty(DBPROP_AUTH_ENCRYPT_PASSWORD, false);
	dbinit.AddProperty(DBPROP_AUTH_MASK_PASSWORD, false);
	dbinit.AddProperty(DBPROP_AUTH_PASSWORD, OLESTR(""));
	dbinit.AddProperty(DBPROP_AUTH_USERID, OLESTR("Admin"));
	dbinit.AddProperty(DBPROP_INIT_DATASOURCE, OLESTR("..\\Video.mdb"));
	dbinit.AddProperty(DBPROP_INIT_MODE, (long)16);
	dbinit.AddProperty(DBPROP_INIT_PROMPT, (short)4);
	dbinit.AddProperty(DBPROP_INIT_PROVIDERSTRING, OLESTR(""));
	dbinit.AddProperty(DBPROP_INIT_LCID, (long)1033);
	hr = db.Open(_T("Microsoft.Jet.OLEDB.4.0"), &dbinit);
	if (FAILED(hr))
	{
		AfxMessageBox(_T("데이터 소스를  열지 못했습니다."));
		return FALSE;
	}

	hr = m_Session.Open(db);
	if (FAILED(hr))
	{
		AfxMessageBox(_T("데이터 소스를  열지 못했습니다."));
		return FALSE;
	}

	// Set properties for open
	m_Prop.SetGUID(DBPROPSET_ROWSET);
	m_Prop.AddProperty(DBPROP_IRowsetChange, true);
	m_Prop.AddProperty(DBPROP_UPDATABILITY, DBPROPVAL_UP_CHANGE | DBPROPVAL_UP_INSERT | DBPROPVAL_UP_DELETE);

	// Customer 로우셋 열기
	hr = m_CustomerSet.Open(m_Session, NULL, &m_Prop);
	if (FAILED(hr))
	{
		AfxMessageBox(_T("Customer 로우셋을 열지 못했습니다."));
		return FALSE;
	}

	// Tape 로우셋 열기
	hr = m_TapeSet.Open(m_Session, NULL, &m_Prop);
	if (FAILED(hr))
	{
		AfxMessageBox(_T("Tape 로우셋을 열지 못했습니다."));
		return FALSE;
	}

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CVideoDoc serialization

void CVideoDoc::Serialize(CArchive& ar)
{
	if (ar.IsStoring())
	{
		// TODO: add storing code here
	}
	else
	{
		// TODO: add loading code here
	}
}

/////////////////////////////////////////////////////////////////////////////
// CVideoDoc diagnostics

#ifdef _DEBUG
void CVideoDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CVideoDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CVideoDoc commands
