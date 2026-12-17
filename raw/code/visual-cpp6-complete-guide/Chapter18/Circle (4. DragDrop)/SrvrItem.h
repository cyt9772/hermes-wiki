// SrvrItem.h : interface of the CCircleSrvrItem class
//

#if !defined(AFX_SRVRITEM_H__DD5AC73B_E5F8_4773_8E05_169888399CDC__INCLUDED_)
#define AFX_SRVRITEM_H__DD5AC73B_E5F8_4773_8E05_169888399CDC__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

class CCircleSrvrItem : public COleServerItem
{
	DECLARE_DYNAMIC(CCircleSrvrItem)

// Constructors
public:
	CCircleSrvrItem(CCircleDoc* pContainerDoc);
	void GetNativeClipboardData(COleDataSource* pDataSource);
	void GetTextClipboardData(COleDataSource* pDataSource);

	virtual COleDataSource* OnGetClipboardData( BOOL bIncludeLink, LPPOINT lpOffset, LPSIZE lpSize );


// Attributes
	CCircleDoc* GetDocument() const
		{ return (CCircleDoc*)COleServerItem::GetDocument(); }

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCircleSrvrItem)
	public:
	virtual BOOL OnDraw(CDC* pDC, CSize& rSize);
	virtual BOOL OnGetExtent(DVASPECT dwDrawAspect, CSize& rSize);
	//}}AFX_VIRTUAL

// Implementation
public:
	~CCircleSrvrItem();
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

#endif // !defined(AFX_SRVRITEM_H__DD5AC73B_E5F8_4773_8E05_169888399CDC__INCLUDED_)
