// HowTo_1Doc.h : interface of the CHowTo_1Doc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_HOWTO_1DOC_H__AC713A2B_6DDC_11D2_93C8_E9F7E7B1D20C__INCLUDED_)
#define AFX_HOWTO_1DOC_H__AC713A2B_6DDC_11D2_93C8_E9F7E7B1D20C__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CHowTo_1Doc : public CDocument
{
protected: // create from serialization only
	CHowTo_1Doc();
	DECLARE_DYNCREATE(CHowTo_1Doc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CHowTo_1Doc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CHowTo_1Doc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CHowTo_1Doc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_HOWTO_1DOC_H__AC713A2B_6DDC_11D2_93C8_E9F7E7B1D20C__INCLUDED_)
