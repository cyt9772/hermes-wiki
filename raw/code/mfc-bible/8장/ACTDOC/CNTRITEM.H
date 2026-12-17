// CntrItem.h : interface of the CActCntrItem class
//

#if !defined(AFX_CNTRITEM_H__87BB44D5_2CB7_11D2_93C8_A0EFF91F981D__INCLUDED_)
#define AFX_CNTRITEM_H__87BB44D5_2CB7_11D2_93C8_A0EFF91F981D__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

class CActDoc;
class CActView;

class CActCntrItem : public CRichEditCntrItem
{
	DECLARE_SERIAL(CActCntrItem)

// Constructors
public:
	CActCntrItem(REOBJECT* preo = NULL, CActDoc* pContainer = NULL);
		// Note: pContainer is allowed to be NULL to enable IMPLEMENT_SERIALIZE.
		//  IMPLEMENT_SERIALIZE requires the class have a constructor with
		//  zero arguments.  Normally, OLE items are constructed with a
		//  non-NULL document pointer.

// Attributes
public:
	CActDoc* GetDocument()
		{ return (CActDoc*)CRichEditCntrItem::GetDocument(); }
	CActView* GetActiveView()
		{ return (CActView*)CRichEditCntrItem::GetActiveView(); }

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CActCntrItem)
	public:
	protected:
	//}}AFX_VIRTUAL

// Implementation
public:
	~CActCntrItem();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CNTRITEM_H__87BB44D5_2CB7_11D2_93C8_A0EFF91F981D__INCLUDED_)
