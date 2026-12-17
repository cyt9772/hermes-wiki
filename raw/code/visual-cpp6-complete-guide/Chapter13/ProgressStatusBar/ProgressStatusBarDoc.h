// ProgressStatusBarDoc.h : interface of the CProgressStatusBarDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_PROGRESSSTATUSBARDOC_H__45180D46_63EE_46FC_929A_3C2BF27A6091__INCLUDED_)
#define AFX_PROGRESSSTATUSBARDOC_H__45180D46_63EE_46FC_929A_3C2BF27A6091__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CProgressStatusBarDoc : public CDocument
{
protected: // create from serialization only
	CProgressStatusBarDoc();
	DECLARE_DYNCREATE(CProgressStatusBarDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CProgressStatusBarDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CProgressStatusBarDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CProgressStatusBarDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PROGRESSSTATUSBARDOC_H__45180D46_63EE_46FC_929A_3C2BF27A6091__INCLUDED_)
