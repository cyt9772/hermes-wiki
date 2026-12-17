// LoadMetaFileDoc.h : interface of the CLoadMetaFileDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_LOADMETAFILEDOC_H__8BD1AC42_48BE_48E6_8CE8_F0694F9C7D58__INCLUDED_)
#define AFX_LOADMETAFILEDOC_H__8BD1AC42_48BE_48E6_8CE8_F0694F9C7D58__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include "MetaFile.h"

class CLoadMetaFileDoc : public CDocument
{
protected: // create from serialization only
	CLoadMetaFileDoc();
	DECLARE_DYNCREATE(CLoadMetaFileDoc)

// Attributes
public:
	CMetaFile m_meta;

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CLoadMetaFileDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	virtual BOOL OnOpenDocument(LPCTSTR lpszPathName);
	virtual void DeleteContents();
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CLoadMetaFileDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CLoadMetaFileDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_LOADMETAFILEDOC_H__8BD1AC42_48BE_48E6_8CE8_F0694F9C7D58__INCLUDED_)
