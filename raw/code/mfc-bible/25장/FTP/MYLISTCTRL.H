#if !defined(AFX_MYLISTCTRL_H__F9DB2CBC_5269_11D2_93C8_CA5AB7097F1E__INCLUDED_)
#define AFX_MYLISTCTRL_H__F9DB2CBC_5269_11D2_93C8_CA5AB7097F1E__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// MyListCtrl.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CMyListCtrl window

class CMyListCtrl : public CListCtrl
{
// Construction
public:
	CMyListCtrl();

// Attributes
public:

// Operations
public:
    void AutoSize(); // 헤더 컨트롤의 크기를 자동 조절
    BOOL AddItem(int nItem, int nSubItem, LPCSTR strItem,  
		int nImageIndex = -1);  // 리스트 컨트롤에 아이템 추가
    BOOL AddColumn(int nItem, LPCSTR strItem, int nSubItem = -1,
		int nMask = LVCF_TEXT | LVCF_FMT | LVCF_WIDTH | LVCF_SUBITEM, 
		int nFmt = LVCFMT_LEFT);  // 헤더 컨트롤의 컬럼 설정
	BOOL SortInImageOrder(int nCol, BOOL bAscending,
					   int nLow =0, int nHigh = -1);
	int GetItemImageIndex(int nRow, int nCol =0);
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMyListCtrl)
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CMyListCtrl();

	// Generated message map functions
protected:
	//{{AFX_MSG(CMyListCtrl)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG

	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MYLISTCTRL_H__F9DB2CBC_5269_11D2_93C8_CA5AB7097F1E__INCLUDED_)
