// GodoriDoc.h : interface of the CGodoriDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_GODORIDOC_H__2656E127_31E7_11D2_A906_00609772E837__INCLUDED_)
#define AFX_GODORIDOC_H__2656E127_31E7_11D2_A906_00609772E837__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000


#include "ClientSocket.h"

class CGodoriDoc : public CDocument
{
protected: // create from serialization only
	CGodoriDoc();
	DECLARE_DYNCREATE(CGodoriDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CGodoriDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	CString m_Pwd;
	CString m_Name;
	BOOL m_Destruct;
	BOOL m_bRoom;

	BOOL m_bConnect;
	void SendData(CData & data);
	CClientSocket* m_pSocket;
	virtual ~CGodoriDoc();

	afx_msg void OnConnect();
	afx_msg void OnDisconnect();
	afx_msg void OnMakeroom();
	afx_msg void OnJoinroom();

#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CGodoriDoc)
	afx_msg void OnUpdateConnect(CCmdUI* pCmdUI);
	afx_msg void OnUpdateDisconnect(CCmdUI* pCmdUI);
	afx_msg void OnUpdateJoinroom(CCmdUI* pCmdUI);
	afx_msg void OnUpdateMakeroom(CCmdUI* pCmdUI);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_GODORIDOC_H__2656E127_31E7_11D2_A906_00609772E837__INCLUDED_)
