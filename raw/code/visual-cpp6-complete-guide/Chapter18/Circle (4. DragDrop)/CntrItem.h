// CntrItem.h : interface of the CCircleCntrItem class
//

#if !defined(AFX_CNTRITEM_H__ACC0A168_E8B7_4FDA_9CBD_6751587CC989__INCLUDED_)
#define AFX_CNTRITEM_H__ACC0A168_E8B7_4FDA_9CBD_6751587CC989__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

class CCircleDoc;
class CCircleView;

class CCircleCntrItem : public COleClientItem
{
	DECLARE_SERIAL(CCircleCntrItem)

// Constructors
public:
	CRect m_Rect;

	CCircleCntrItem(CCircleDoc* pContainer = NULL);
		// Note: pContainer is allowed to be NULL to enable IMPLEMENT_SERIALIZE.
		//  IMPLEMENT_SERIALIZE requires the class have a constructor with
		//  zero arguments.  Normally, OLE items are constructed with a
		//  non-NULL document pointer.

// Attributes
public:
	CCircleDoc* GetDocument()
		{ return (CCircleDoc*)COleClientItem::GetDocument(); }
	CCircleView* GetActiveView()
		{ return (CCircleView*)COleClientItem::GetActiveView(); }

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCircleCntrItem)
	public:
	virtual void OnChange(OLE_NOTIFICATION wNotification, DWORD dwParam);
	virtual void OnActivate();
	protected:
	virtual void OnGetItemPosition(CRect& rPosition);
	virtual void OnDeactivateUI(BOOL bUndoable);
	virtual BOOL OnChangeItemPosition(const CRect& rectPos);
	virtual BOOL CanActivate();
	//}}AFX_VIRTUAL

// Implementation
public:
	~CCircleCntrItem();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif
	virtual void Serialize(CArchive& ar);
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CNTRITEM_H__ACC0A168_E8B7_4FDA_9CBD_6751587CC989__INCLUDED_)
