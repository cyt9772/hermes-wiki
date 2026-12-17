// MDI2SDIDoc.h : interface of the CMDI2SDIDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_MDI2SDIDOC_H__62337DA6_DDB4_4BA1_8912_81CD3C48FCE5__INCLUDED_)
#define AFX_MDI2SDIDOC_H__62337DA6_DDB4_4BA1_8912_81CD3C48FCE5__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CMDI2SDIDoc : public CDocument
{
protected: // create from serialization only
	CMDI2SDIDoc();
	DECLARE_DYNCREATE(CMDI2SDIDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMDI2SDIDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CMDI2SDIDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CMDI2SDIDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MDI2SDIDOC_H__62337DA6_DDB4_4BA1_8912_81CD3C48FCE5__INCLUDED_)
