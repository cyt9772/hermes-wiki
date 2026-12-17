// AdoDataDoc.h : interface of the CAdoDataDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_ADODATADOC_H__8455234B_6737_11D2_941F_006097DCA739__INCLUDED_)
#define AFX_ADODATADOC_H__8455234B_6737_11D2_941F_006097DCA739__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CAdoDataDoc : public CDocument
{
protected: // create from serialization only
	CAdoDataDoc();
	DECLARE_DYNCREATE(CAdoDataDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAdoDataDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CAdoDataDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CAdoDataDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ADODATADOC_H__8455234B_6737_11D2_941F_006097DCA739__INCLUDED_)
