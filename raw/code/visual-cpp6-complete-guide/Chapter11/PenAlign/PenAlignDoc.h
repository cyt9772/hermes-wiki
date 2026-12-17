// PenAlignDoc.h : interface of the CPenAlignDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_PENALIGNDOC_H__841A74F6_317E_4A45_8A80_9CD7DE5DB582__INCLUDED_)
#define AFX_PENALIGNDOC_H__841A74F6_317E_4A45_8A80_9CD7DE5DB582__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CPenAlignDoc : public CDocument
{
protected: // create from serialization only
	CPenAlignDoc();
	DECLARE_DYNCREATE(CPenAlignDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CPenAlignDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CPenAlignDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CPenAlignDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PENALIGNDOC_H__841A74F6_317E_4A45_8A80_9CD7DE5DB582__INCLUDED_)
