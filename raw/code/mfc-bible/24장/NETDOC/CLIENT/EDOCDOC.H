#if !defined(AFX_EDOCDOC_H__10ACDB02_F544_11D1_91A2_0060979C1F28__INCLUDED_)
#define AFX_EDOCDOC_H__10ACDB02_F544_11D1_91A2_0060979C1F28__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// EDocDoc.h : header file
// 전자 결재 도큐먼트 헤드
/////////////////////////////////////////////////////////////////////////////
// CEDocDoc document

class CEDocDoc : public CDocument
{
protected:
	CEDocDoc();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CEDocDoc)

public:
public:
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CEDocDoc)
	public:
	virtual void Serialize(CArchive& ar);   // overridden for document i/o
	protected:
	virtual BOOL OnNewDocument();
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CEDocDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif
	// Generated message map functions
protected:
	//{{AFX_MSG(CEDocDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_EDOCDOC_H__10ACDB02_F544_11D1_91A2_0060979C1F28__INCLUDED_)
