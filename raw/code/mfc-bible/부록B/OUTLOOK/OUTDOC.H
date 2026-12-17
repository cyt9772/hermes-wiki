// OutDoc.h : interface of the COutDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_OUTDOC_H__4967418C_B442_11D1_8A0E_00A0241F8E8A__INCLUDED_)
#define AFX_OUTDOC_H__4967418C_B442_11D1_8A0E_00A0241F8E8A__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000


class COutDoc : public CDocument
{
protected: // create from serialization only
	COutDoc();
	DECLARE_DYNCREATE(COutDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(COutDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~COutDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(COutDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_OUTDOC_H__4967418C_B442_11D1_8A0E_00A0241F8E8A__INCLUDED_)
