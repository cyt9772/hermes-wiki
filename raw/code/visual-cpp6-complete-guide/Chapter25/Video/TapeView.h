#if !defined(AFX_TAPEVIEW_H__C0D13008_DA95_4968_A690_56D78227B322__INCLUDED_)
#define AFX_TAPEVIEW_H__C0D13008_DA95_4968_A690_56D78227B322__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// TapeView.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CTapeView form view

#ifndef __AFXEXT_H__
#include <afxext.h>
#endif

class CTape;

class CTapeView : public COleDBRecordView
{
protected:
	DECLARE_DYNCREATE(CTapeView)

// Form Data
public:
	CTapeView();
	CTape* m_pTapeSet;
	BOOL m_bAddMode;

	CFont *m_pFontHeader, *m_pFontBody, *m_pFontPageNumber;
	void PrintHeader(CDC *pDC);
	void PrintBody(CDC *pDC, int nPage);
	void PrintPageNumber(CDC *pDC, int nPage);

	//{{AFX_DATA(CTapeView)
	enum { IDD = IDD_TAPEVIEW_FORM };
		// NOTE: the ClassWizard will add data members here
	//}}AFX_DATA

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CTapeView)
	public:
	virtual void OnInitialUpdate();
	virtual BOOL OnMove(UINT nIDMoveCommand);
	virtual void OnPrepareDC(CDC* pDC, CPrintInfo* pInfo = NULL);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	virtual CRowset* OnGetRowset();
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnPrint(CDC* pDC, CPrintInfo* pInfo);
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CTapeView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
	//{{AFX_MSG(CTapeView)
	afx_msg void OnRecordAdd();
	afx_msg void OnRecordDelete();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TAPEVIEW_H__C0D13008_DA95_4968_A690_56D78227B322__INCLUDED_)
