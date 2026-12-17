// Samp2View.cpp : implementation of the CSamp2View class
//

#include "stdafx.h"
#include "Samp2.h"

#include "Samp2Doc.h"
#include "Samp2View.h"
#include "SpListView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CSamp2View

IMPLEMENT_DYNCREATE(CSamp2View, CFormView)

BEGIN_MESSAGE_MAP(CSamp2View, CFormView)
	//{{AFX_MSG_MAP(CSamp2View)
	ON_WM_SIZE()
	ON_NOTIFY(TVN_SELCHANGED, IDC_TREE, OnNodeSelect)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CSamp2View construction/destruction

CSamp2View::CSamp2View()
	: CFormView(CSamp2View::IDD)
{
	//{{AFX_DATA_INIT(CSamp2View)
	//}}AFX_DATA_INIT
	// TODO: add construction code here
	m_bSize = FALSE;
}

CSamp2View::~CSamp2View()
{
}

void CSamp2View::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CSamp2View)
	DDX_Control(pDX, IDC_TREE, m_Tree);
	//}}AFX_DATA_MAP
}

BOOL CSamp2View::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CFormView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CSamp2View diagnostics

#ifdef _DEBUG
void CSamp2View::AssertValid() const
{
	CFormView::AssertValid();
}

void CSamp2View::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}
#endif //_DEBUG

CSamp2Doc* CSamp2View::GetDocument() 
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CSamp2Doc)));
	return (CSamp2Doc*)m_pDocument;
}


/////////////////////////////////////////////////////////////////////////////
// CSamp2View message handlers
void CSamp2View::OnInitialUpdate() 
{
	CFormView::OnInitialUpdate();
	
	// TODO: Add your specialized code here and/or call the base class
    GetDocument()->m_pTreeView = this;

	m_imageTree.Create(IDB_TREEBIT, 16, 1, RGB(255,255,255));
	m_Tree.SetImageList(&m_imageTree, TVSIL_NORMAL);
	
	m_bSize = TRUE;
}

void CSamp2View::FillTree()
{

	m_Tree.DeleteAllItems();
    m_Tree.UpdateWindow();

	ASSERT(m_pDB);
	ASSERT(m_pDB->IsOpen());

	HTREEITEM hRoot;
	//HTREEITEM hChild;

	m_Tree.AddItem(0, m_pDB->GetName(), 0, 
		           IMID_DATABASE, IMID_DATABASE);
	hRoot = m_Tree.AddItem(0, "테이블 리스트", 0, IMID_TABLES,
		           IMID_TABLES);
	
	CDaoTableDefInfo tabInfo;

	BOOL bShowSysObj = ((CSamp2App*)AfxGetApp())->m_bShowSystemObjects;
	try
	{
		int nTabCount = m_pDB->GetTableDefCount();
		for(int i = 0; i < nTabCount ; i ++)
		{
			m_pDB->GetTableDefInfo(i, tabInfo);
			// SystemObject 를 보이지 않게 하기위해
			if(!bShowSysObj)
				if(tabInfo.m_lAttributes & dbSystemObject)
					continue;

			m_Tree.AddItem(hRoot, tabInfo.m_strName, 0,
				IMID_TABLE, IMID_SELECT);
		}
	}
	catch(CDaoException* e)
	{
		AfxMessageBox(e->m_pErrorInfo->m_strDescription);
		e->Delete();
	}

	m_Tree.UpdateWindow();
}


void CSamp2View::OnSize(UINT nType, int cx, int cy) 
{
	CFormView::OnSize(nType, cx, cy);
	
	// TODO: Add your message handler code here
	if(m_bSize)
	{
		CRect rc;
		GetClientRect(rc);

		m_Tree.MoveWindow(2, 70, rc.right-5, rc.bottom-72);
	}
	
}

void CSamp2View::OnNodeSelect(NMHDR* pNMHDR, LRESULT* pResult) 
{
	NM_TREEVIEW* pNMTreeView = (NM_TREEVIEW*)pNMHDR;
	*pResult = 0;
	// TODO: Add your control notification handler code here

	HTREEITEM hSelect;
	CString strTab;

	hSelect = m_Tree.GetSelectedItem();
	int nImageID = m_Tree.GetImageID(hSelect);

	GetDocument()->m_pListView->SetRedraw(FALSE);
	switch(nImageID)
	{
	case IMID_TABLE:
		strTab = m_Tree.GetItemText(hSelect);
		GetDocument()->m_pListView->ShowFieldData(strTab);
		break;
	}
	GetDocument()->m_pListView->SetRedraw(TRUE);
}
