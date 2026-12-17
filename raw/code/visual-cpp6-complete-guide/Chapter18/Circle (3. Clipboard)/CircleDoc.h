// CircleDoc.h : interface of the CCircleDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_CIRCLEDOC_H__1416B068_0C9F_4C6D_BF33_7A587715B65E__INCLUDED_)
#define AFX_CIRCLEDOC_H__1416B068_0C9F_4C6D_BF33_7A587715B65E__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CCircleSrvrItem;

class CCircleDoc : public COleServerDoc
{
protected: // create from serialization only
	CCircleDoc();
	DECLARE_DYNCREATE(CCircleDoc)

// Attributes
public:
	CRect m_CircleRect;
	CSize GetDocSize();
	static CLIPFORMAT m_cfPrivate;
	
	CCircleSrvrItem* GetEmbeddedItem()
		{ return (CCircleSrvrItem*)COleServerDoc::GetEmbeddedItem(); }

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCircleDoc)
	protected:
	virtual COleServerItem* OnGetEmbeddedItem();
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CCircleDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CCircleDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CIRCLEDOC_H__1416B068_0C9F_4C6D_BF33_7A587715B65E__INCLUDED_)
