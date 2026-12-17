// NamecardView.h : interface of the CNamecardView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_NAMECARDVIEW_H__2DD4C496_6658_4110_BE48_49B2CFD058C9__INCLUDED_)
#define AFX_NAMECARDVIEW_H__2DD4C496_6658_4110_BE48_49B2CFD058C9__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

class CNamecardSet;

class CNamecardView : public CRecordView
{
protected: // create from serialization only
	CNamecardView();
	DECLARE_DYNCREATE(CNamecardView)

public:
	BOOL m_bAddMode;
	//{{AFX_DATA(CNamecardView)
	enum { IDD = IDD_NAMECARD_FORM };
	CDateTimeCtrl	m_ctrlDateTime;
	CNamecardSet* m_pSet;
	//}}AFX_DATA

// Attributes
public:
	CNamecardDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CNamecardView)
	public:
	virtual CRecordset* OnGetRecordset();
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
	virtual ~CNamecardView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CNamecardView)
	afx_msg void OnRecordAdd();
	afx_msg void OnRecordDelete();
	afx_msg void OnRecordQuery();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in NamecardView.cpp
inline CNamecardDoc* CNamecardView::GetDocument()
   { return (CNamecardDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_NAMECARDVIEW_H__2DD4C496_6658_4110_BE48_49B2CFD058C9__INCLUDED_)
