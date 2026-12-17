// WebEditorView.h : interface of the CWebEditorView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_WEBEDITORVIEW_H__44ABBF16_F367_11D1_8B4F_00609772E731__INCLUDED_)
#define AFX_WEBEDITORVIEW_H__44ABBF16_F367_11D1_8B4F_00609772E731__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000


class CWebEditorView : public CFormView
{
protected: // create from serialization only
	DECLARE_DYNCREATE(CWebEditorView)

public:
	//{{AFX_DATA(CWebEditorView)
	enum{ IDD = IDD_WEBEDITOR_FORM };
		// NOTE: the ClassWizard will add data members here
	//}}AFX_DATA

// Attributes
public:
	CWebEditorView();

	CWebEditorDoc* GetDocument();

// Operations
public:
	void SetCommentColor(COLORREF clr,BOOL bBold);
	void FormatAll();
	void SetPropertyColor(COLORREF clr,BOOL bBold);
	void SetTagColor(COLORREF clr,BOOL bBold);
	void ClearProperties();
	void ClearTagWords();
	void AddProperties(LPCTSTR lpszPwd);
	void AddTagWords(LPCTSTR lpszTwd);
	void SetChangeCase(BOOL bChange);
	void SetCaseSensitive(BOOL bSensitive);
	void Initialize();

	CRichEditCtrl m_ctlRich;

	CString ChangeColorFormat(COLORREF cr);


	// Generated message map functions
protected:
	BOOL bBodyChange;

	struct SymbolColor{
			COLORREF clrColor;
			BOOL bBold;
	};

	enum ChangeType{ctUndo,ctUnknown,ctReplSel,ctDelete,ctBack,ctCut,ctPaste,ctMove};

	int IsProperty(LPCTSTR lpszSymbol);
	int IsTagWord(LPCTSTR lpszSymbol);
	void ChangeCase(int nStart,int nEnd,LPCTSTR lpszStr);
	void SetFormatRange(int nStart,int nEnd,BOOL bBold,COLORREF clr);
	void FormatTextRange(int nStart,int nEnd);
	void FormatTextLines(int nLineStart,int nLineEnd);
	CHARRANGE m_crOldSel;
	BOOL m_bInForcedChange;
	ChangeType m_changeType;

	SymbolColor m_icProperty;
	SymbolColor m_icTagWord;
	SymbolColor m_icComment;
	SymbolColor m_icString;

	CString m_strPropertiesLower;
	CString m_strProperties;
	CString m_strTagWordsLower;
	CString m_strTagWords;
	BOOL m_bChangeCase;
	BOOL m_bCaseSensitive;


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CWebEditorView)
	public:
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual void OnInitialUpdate();
	virtual BOOL Create(LPCTSTR lpszClassName, LPCTSTR lpszWindowName, DWORD dwStyle, const RECT& rect, CWnd* pParentWnd, UINT nID, CCreateContext* pContext = NULL);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnPrint(CDC* pDC, CPrintInfo*);
	//}}AFX_VIRTUAL


// Implementation
public:
	CString m_strText;
	void FileOpen(CString str);
	virtual ~CWebEditorView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	void InitVar();
	//{{AFX_MSG(CWebEditorView)
	afx_msg void OnSize(UINT nType, int cx, int cy);
	afx_msg void OnChangeRich();
	afx_msg void OnProtectedRich(NMHDR* pNMHDR, LRESULT* pResult);
	afx_msg void OnSelchangeRich(NMHDR* pNMHDR, LRESULT* pResult);
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnEditCopy();
	afx_msg void OnEditCut();
	afx_msg void OnEditPaste();
	afx_msg void OnUpdateEditPaste(CCmdUI* pCmdUI);
	afx_msg void OnEditUndo();
	afx_msg void OnUpdateEditUndo(CCmdUI* pCmdUI);
	afx_msg void OnInsertimg();
	afx_msg void OnHyperlink();
	afx_msg void OnMakebutton();
	afx_msg void OnMakeoption();
	afx_msg void OnMakecheck();
	afx_msg void OnMaketext();
	afx_msg void OnMaketextarea();
	afx_msg void OnMakecombo();
	afx_msg void OnMakeline();
	afx_msg void OnCenter();
	afx_msg void OnTable();
	afx_msg void OnFont();
	afx_msg void OnBodytag();
	//}}AFX_MSG
	afx_msg LRESULT OnSetText(WPARAM wParam,LPARAM lParam);
//	afx_msg void OnProtected(NMHDR*,LRESULT* pResult);
//	afx_msg void OnSelChange(NMHDR*,LRESULT* pResult);
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in WebEditorView.cpp
inline CWebEditorDoc* CWebEditorView::GetDocument()
   { return (CWebEditorDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_WEBEDITORVIEW_H__44ABBF16_F367_11D1_8B4F_00609772E731__INCLUDED_)
