// MemDrawDoc.h : interface of the CMemDrawDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_MEMDRAWDOC_H__38A51447_D408_4D58_AF4A_BE404A27808B__INCLUDED_)
#define AFX_MEMDRAWDOC_H__38A51447_D408_4D58_AF4A_BE404A27808B__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CMemDrawDoc : public CDocument
{
protected: // create from serialization only
	CMemDrawDoc();
	DECLARE_DYNCREATE(CMemDrawDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMemDrawDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CMemDrawDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CMemDrawDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MEMDRAWDOC_H__38A51447_D408_4D58_AF4A_BE404A27808B__INCLUDED_)
