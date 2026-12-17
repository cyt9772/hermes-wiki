// ProfileView.cpp : implementation of the CProfileView class
//

#include "stdafx.h"
#include "Profile.h"

#include "ProfileDoc.h"
#include "ProfileView.h"

#include "ProfileDlg.h"


#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CProfileView

IMPLEMENT_DYNCREATE(CProfileView, CView)

BEGIN_MESSAGE_MAP(CProfileView, CView)
	//{{AFX_MSG_MAP(CProfileView)
	ON_COMMAND(ID_PROFILE, OnProfile)
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CProfileView construction/destruction

CProfileView::CProfileView()
{
	// TODO: add construction code here

}

CProfileView::~CProfileView()
{
}

BOOL CProfileView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CProfileView drawing

void CProfileView::OnDraw(CDC* pDC)
{
	CProfileDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CProfileView printing

BOOL CProfileView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CProfileView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CProfileView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CProfileView diagnostics

#ifdef _DEBUG
void CProfileView::AssertValid() const
{
	CView::AssertValid();
}

void CProfileView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CProfileDoc* CProfileView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CProfileDoc)));
	return (CProfileDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CProfileView message handlers

void CProfileView::OnProfile()
{
	CProfileDlg dlg;
	if(dlg.DoModal() == IDOK)
	{
		CString str;
		if(dlg.m_bMarried)	// 기혼의 경우
		{
			str.Format("본인이름: %s, 나이: %d, \n배우자이름: %s, 나이: %d", 
				dlg.m_strName1, dlg.m_nAge1, dlg.m_strName2, dlg.m_nAge2);
		}
		else			// 미혼의 경우
		{
			str.Format("본인이름: %s, 나이: %d", dlg.m_strName1, dlg.m_nAge1);
		}
		AfxMessageBox(str);
	}
}
