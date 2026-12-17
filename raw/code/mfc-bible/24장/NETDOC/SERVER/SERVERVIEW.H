// ServerView.h : interface of the CServerView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_SERVERVIEW_H__40735311_3D0B_11D2_8BFE_0020AFE682A3__INCLUDED_)
#define AFX_SERVERVIEW_H__40735311_3D0B_11D2_8BFE_0020AFE682A3__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

class CServerView : public CFormView
{
protected: // create from serialization only
	CServerView();
	DECLARE_DYNCREATE(CServerView)

public:
	//{{AFX_DATA(CServerView)
	enum { IDD = IDD_SERVER_FORM };
	CStatic	m_Pic;          // 서버에 보여지는 그림판 객체
	CListBox	m_Chlist;   // 서버에 보여지는 채팅내용 객체
	CListBox	m_Conn;     // 서버에 보여지는 각 클라이언트 정보 객체
	CString	m_Count;        // 서버에 보여지는 사용자수를 나타내는 객체
	CString	m_Speak;        // 서버가 채팅 내용을 보내기 위한 객체
	//}}AFX_DATA
	CRichEditCtrl m_Rich;	// 서버에 보여지는 문서판 객체
// Attributes
public:
	CServerDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CServerView)
	public:
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual BOOL PreTranslateMessage(MSG* pMsg);
	virtual void OnInitialUpdate();
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnPrint(CDC* pDC, CPrintInfo*);
	//}}AFX_VIRTUAL

// Implementation
public:
	void DrawPoint(CData* m_data);  // 그림판 정보를 보내주는 함수
	virtual ~CServerView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CServerView)
	afx_msg void OnSend();    // 각각의 클라이언트 정보를 보내주는 함수
	afx_msg void OnClose();   // 서버 프로그램이 종료할때 사용하는 함수
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in ServerView.cpp
inline CServerDoc* CServerView::GetDocument()
   { return (CServerDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SERVERVIEW_H__40735311_3D0B_11D2_8BFE_0020AFE682A3__INCLUDED_)
