#if !defined(AFX_REDITDOC_H__CC991F22_F4B5_11D1_91A2_0060979C1F28__INCLUDED_)
#define AFX_REDITDOC_H__CC991F22_F4B5_11D1_91A2_0060979C1F28__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// REditDoc.h : header file
// 공동 문서 도큐먼트 헤드
/////////////////////////////////////////////////////////////////////////////
// CREditDoc document

class CREditDoc : public CDocument
{
protected:
	CREditDoc();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CREditDoc)
public:
public:
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CREditDoc)
	public:
	virtual void Serialize(CArchive& ar);   // overridden for document i/o
	protected:
	virtual BOOL OnNewDocument();
	//}}AFX_VIRTUAL
// Implementation
public:
	virtual ~CREditDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif
	// Generated message map functions
protected:
	//{{AFX_MSG(CREditDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_REDITDOC_H__CC991F22_F4B5_11D1_91A2_0060979C1F28__INCLUDED_)
