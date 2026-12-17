// ActDoc.h : interface of the CActDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_ACTDOC_H__87BB44CC_2CB7_11D2_93C8_A0EFF91F981D__INCLUDED_)
#define AFX_ACTDOC_H__87BB44CC_2CB7_11D2_93C8_A0EFF91F981D__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CActSrvrItem;

class CActDoc : public CRichEditDoc
{
protected: // create from serialization only
	CActDoc();
	DECLARE_DYNCREATE(CActDoc)

// Attributes
public:
	CActSrvrItem* GetEmbeddedItem()
		{ return (CActSrvrItem*)CRichEditDoc::GetEmbeddedItem(); }

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CActDoc)
	protected:
	virtual COleServerItem* OnGetEmbeddedItem();
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL
	virtual CRichEditCntrItem* CreateClientItem(REOBJECT* preo) const;

// Implementation
public:
	virtual ~CActDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:
	virtual CDocObjectServer* GetDocObjectServer(LPOLEDOCUMENTSITE pDocSite);

// Generated message map functions
protected:
	//{{AFX_MSG(CActDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ACTDOC_H__87BB44CC_2CB7_11D2_93C8_A0EFF91F981D__INCLUDED_)
