// Samp2Doc.h : interface of the CSamp2Doc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_SAMP2DOC_H__D14579E0_3F06_11D1_967A_00A0242B2B69__INCLUDED_)
#define AFX_SAMP2DOC_H__D14579E0_3F06_11D1_967A_00A0242B2B69__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

class CSamp2View; // ¿ìÃø ºä 
class CSpListView; // ÁÂÃø ºä

class CSamp2Doc : public CDocument
{
protected: // create from serialization only
	CSamp2Doc();
	DECLARE_DYNCREATE(CSamp2Doc)

// Attributes
public:
	CDaoDatabase* m_pDB;
	CSamp2View* m_pTreeView;
	CSpListView* m_pListView;

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSamp2Doc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	virtual BOOL OnOpenDocument(LPCTSTR lpszPathName);
	//}}AFX_VIRTUAL

// Implementation
public:
	void RefreshViews();
	virtual ~CSamp2Doc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CSamp2Doc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SAMP2DOC_H__D14579E0_3F06_11D1_967A_00A0242B2B69__INCLUDED_)
