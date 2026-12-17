#if !defined(AFX_LISTENSOCKET_H__38A289A6_30FE_11D2_9783_00A0242B2B7B__INCLUDED_)
#define AFX_LISTENSOCKET_H__38A289A6_30FE_11D2_9783_00A0242B2B7B__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// ListenSocket.h : header file
//


class CGoStopServerDoc;
/////////////////////////////////////////////////////////////////////////////
// CListenSocket command target

class CListenSocket : public CAsyncSocket
{
// Attributes
public:

// Operations
public:
	CListenSocket();
	CListenSocket(CGoStopServerDoc* pDoc);
	virtual ~CListenSocket();

// Overrides
public:
	CGoStopServerDoc* m_pDoc;
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CListenSocket)
	public:
	virtual void OnAccept(int nErrorCode);
	//}}AFX_VIRTUAL

	// Generated message map functions
	//{{AFX_MSG(CListenSocket)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG

// Implementation
protected:
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_LISTENSOCKET_H__38A289A6_30FE_11D2_9783_00A0242B2B7B__INCLUDED_)
