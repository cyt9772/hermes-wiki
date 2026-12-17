// FieldListCtrl.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CFieldListCtrl window

class CFieldListCtrl : public CListCtrl
{
// Construction
public:
	CFieldListCtrl();

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CFieldListCtrl)
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CFieldListCtrl();

	// Generated message map functions
protected:
	//{{AFX_MSG(CFieldListCtrl)
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	//}}AFX_MSG

	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////
