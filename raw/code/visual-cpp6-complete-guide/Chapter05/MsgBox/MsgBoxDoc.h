// MsgBoxDoc.h : interface of the CMsgBoxDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_MSGBOXDOC_H__09DE2847_C1B8_4C4C_9DF0_056C34322135__INCLUDED_)
#define AFX_MSGBOXDOC_H__09DE2847_C1B8_4C4C_9DF0_056C34322135__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CMsgBoxDoc : public CDocument
{
protected: // create from serialization only
	CMsgBoxDoc();
	DECLARE_DYNCREATE(CMsgBoxDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMsgBoxDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CMsgBoxDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CMsgBoxDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MSGBOXDOC_H__09DE2847_C1B8_4C4C_9DF0_056C34322135__INCLUDED_)
