// ShapePrintDoc.cpp : implementation of the CShapePrintDoc class
//

#include "stdafx.h"
#include "ShapePrint.h"

#include "ShapePrintDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CShapePrintDoc

IMPLEMENT_DYNCREATE(CShapePrintDoc, CDocument)

BEGIN_MESSAGE_MAP(CShapePrintDoc, CDocument)
	//{{AFX_MSG_MAP(CShapePrintDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CShapePrintDoc construction/destruction

CShapePrintDoc::CShapePrintDoc()
{
	// TODO: add one-time construction code here

}

CShapePrintDoc::~CShapePrintDoc()
{
}

BOOL CShapePrintDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// 임의적으로 50개의 원을 만든다.
	srand((unsigned)time(NULL));
	int n1, n2, n3;
	m_ellipseArray.SetSize(50);

	for (int i=0; i< 50; i++) 
	{
		n1 = rand() * 600 / RAND_MAX;
		n2 = rand() * 1000 / RAND_MAX;
		n3 = rand() * 50  / RAND_MAX;
		// 맵핑 모드 MM_LOENGLISH를 사용하기 위해 y값은 음수로 설정
		m_ellipseArray[i] = CRect(n1, -n2, n1+n3, -(n2 + n3));
	}
	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CShapePrintDoc serialization

void CShapePrintDoc::Serialize(CArchive& ar)
{	/*
	if (ar.IsStoring())
	{
		// TODO: add storing code here
	}
	else
	{
		// TODO: add loading code here
	}
	*/
	m_ellipseArray.Serialize(ar);
}

/////////////////////////////////////////////////////////////////////////////
// CShapePrintDoc diagnostics

#ifdef _DEBUG
void CShapePrintDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CShapePrintDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CShapePrintDoc commands
