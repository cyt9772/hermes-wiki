// RightPaneDoc.h : interface of the CRightPaneDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_RIGHTPANEDOC_H__D3DEF74B_1D5B_11D2_B6E8_B6781789E034__INCLUDED_)
#define AFX_RIGHTPANEDOC_H__D3DEF74B_1D5B_11D2_B6E8_B6781789E034__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CRightPaneDoc : public CDocument
{
protected: // create from serialization only
	CRightPaneDoc();
	DECLARE_DYNCREATE(CRightPaneDoc)

// Attributes
protected:
	COLORREF m_color; // 도형의 색상 정보
	BOOL m_bCircle;   // 어떤 도형인지 구분
	CRect m_Rect;     // 도형의 위치 정보

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CRightPaneDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	void SetRect(CRect rect);
	void SetColor(COLORREF color);
	void SetCircle(BOOL bCircle);
	BOOL IsCircle();
	CRect GetRect();
	COLORREF GetColor();
	virtual ~CRightPaneDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CRightPaneDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_RIGHTPANEDOC_H__D3DEF74B_1D5B_11D2_B6E8_B6781789E034__INCLUDED_)
