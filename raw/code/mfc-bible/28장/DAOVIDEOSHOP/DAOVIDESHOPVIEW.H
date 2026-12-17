// DaoVideShopView.h : interface of the CDaoVideShopView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_DAOVIDESHOPVIEW_H__E4B7DC28_3B01_11D2_947C_02608CA0D980__INCLUDED_)
#define AFX_DAOVIDESHOPVIEW_H__E4B7DC28_3B01_11D2_947C_02608CA0D980__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#include "TapeSet.h"
#include "CusTapeSet.h"

class CDaoVideShopSet;

class CDaoVideShopView : public CDaoRecordView
{
protected: // create from serialization only
	CDaoVideShopView();
	DECLARE_DYNCREATE(CDaoVideShopView)

public:
	//{{AFX_DATA(CDaoVideShopView)
	enum { IDD = IDD_DAOVIDESHOP_FORM };
	CListCtrl	m_listTape;
	CDaoVideShopSet* m_pSet;
	CString	m_strAddress;
	CString	m_strName;
	CString	m_strTel;
	long	m_lCustomCD;
	//}}AFX_DATA

// Attributes
public:
	CDaoVideShopDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDaoVideShopView)
	public:
	virtual CDaoRecordset* OnGetRecordset();
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual BOOL OnMove(UINT nIDMoveCommand);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	virtual void OnInitialUpdate(); // called first time after construct
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);
	//}}AFX_VIRTUAL

// Implementation
public:
	BOOL m_flagAdd;
	BOOL m_flagLast;
	BOOL m_flagFirst;
	void UpdateList();
	void DBToResource();
	void ResourceToDB();
	CCusTapeSet* m_ctSet;
	CTapeSet* m_tSet;
	virtual ~CDaoVideShopView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CDaoVideShopView)
	afx_msg void OnRecordFirst();
	afx_msg void OnUpdateRecordFirst(CCmdUI* pCmdUI);
	afx_msg void OnRecordLast();
	afx_msg void OnUpdateRecordLast(CCmdUI* pCmdUI);
	afx_msg void OnRecordNext();
	afx_msg void OnUpdateRecordNext(CCmdUI* pCmdUI);
	afx_msg void OnRecordPrev();
	afx_msg void OnUpdateRecordPrev(CCmdUI* pCmdUI);
	afx_msg void OnAddBtn();
	afx_msg void OnAddcancelBtn();
	afx_msg void OnDeleteBtn();
	afx_msg void OnCustapeAdd();
	afx_msg void OnRecordCustom();
	afx_msg void OnRecordTape();
	afx_msg void OnUpdateCustapeAdd(CCmdUI* pCmdUI);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in DaoVideShopView.cpp
inline CDaoVideShopDoc* CDaoVideShopView::GetDocument()
   { return (CDaoVideShopDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DAOVIDESHOPVIEW_H__E4B7DC28_3B01_11D2_947C_02608CA0D980__INCLUDED_)
