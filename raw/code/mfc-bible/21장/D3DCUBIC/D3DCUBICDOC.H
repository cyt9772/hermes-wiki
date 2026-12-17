// D3DCubicDoc.h : interface of the CD3DCubicDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_D3DCUBICDOC_H__3BFECBAD_5977_11D2_866C_9CFAC8FBAE00__INCLUDED_)
#define AFX_D3DCUBICDOC_H__3BFECBAD_5977_11D2_866C_9CFAC8FBAE00__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000


class CD3DCubicDoc : public CDocument
{
protected: // create from serialization only
	CD3DCubicDoc();
	DECLARE_DYNCREATE(CD3DCubicDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CD3DCubicDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CD3DCubicDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CD3DCubicDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_D3DCUBICDOC_H__3BFECBAD_5977_11D2_866C_9CFAC8FBAE00__INCLUDED_)
