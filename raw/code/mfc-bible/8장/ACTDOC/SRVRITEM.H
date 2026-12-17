// SrvrItem.h : interface of the CActSrvrItem class
//

#if !defined(AFX_SRVRITEM_H__87BB44D1_2CB7_11D2_93C8_A0EFF91F981D__INCLUDED_)
#define AFX_SRVRITEM_H__87BB44D1_2CB7_11D2_93C8_A0EFF91F981D__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

class CActSrvrItem : public CDocObjectServerItem
{
	DECLARE_DYNAMIC(CActSrvrItem)

// Constructors
public:
	CActSrvrItem(CActDoc* pContainerDoc);

// Attributes
	CActDoc* GetDocument() const
		{ return (CActDoc*)CDocObjectServerItem::GetDocument(); }

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CActSrvrItem)
	public:
	virtual BOOL OnDraw(CDC* pDC, CSize& rSize);
	virtual BOOL OnGetExtent(DVASPECT dwDrawAspect, CSize& rSize);
	//}}AFX_VIRTUAL

// Implementation
public:
	~CActSrvrItem();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:
	virtual void Serialize(CArchive& ar);   // overridden for document i/o
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SRVRITEM_H__87BB44D1_2CB7_11D2_93C8_A0EFF91F981D__INCLUDED_)
