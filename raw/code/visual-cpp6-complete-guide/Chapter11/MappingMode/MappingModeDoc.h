// MappingModeDoc.h : interface of the CMappingModeDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_MAPPINGMODEDOC_H__CE1DC658_8362_4ED3_9698_198A9638C784__INCLUDED_)
#define AFX_MAPPINGMODEDOC_H__CE1DC658_8362_4ED3_9698_198A9638C784__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CMappingModeDoc : public CDocument
{
protected: // create from serialization only
	CMappingModeDoc();
	DECLARE_DYNCREATE(CMappingModeDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMappingModeDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CMappingModeDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CMappingModeDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MAPPINGMODEDOC_H__CE1DC658_8362_4ED3_9698_198A9638C784__INCLUDED_)
