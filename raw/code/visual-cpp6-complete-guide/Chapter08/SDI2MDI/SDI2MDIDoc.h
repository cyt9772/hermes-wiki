// SDI2MDIDoc.h : interface of the CSDI2MDIDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_SDI2MDIDOC_H__3134E440_6E26_42AE_A911_F4540B4AB8FB__INCLUDED_)
#define AFX_SDI2MDIDOC_H__3134E440_6E26_42AE_A911_F4540B4AB8FB__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CSDI2MDIDoc : public CDocument
{
protected: // create from serialization only
	CSDI2MDIDoc();
	DECLARE_DYNCREATE(CSDI2MDIDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSDI2MDIDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CSDI2MDIDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CSDI2MDIDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SDI2MDIDOC_H__3134E440_6E26_42AE_A911_F4540B4AB8FB__INCLUDED_)
