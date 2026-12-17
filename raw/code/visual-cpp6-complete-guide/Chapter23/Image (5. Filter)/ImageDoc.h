// ImageDoc.h : interface of the CImageDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_IMAGEDOC_H__8BA8EF87_4CBC_4284_A3FC_F4D853DCB6B6__INCLUDED_)
#define AFX_IMAGEDOC_H__8BA8EF87_4CBC_4284_A3FC_F4D853DCB6B6__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CImageDoc : public CDocument
{
protected: // create from serialization only
	CImageDoc();
	DECLARE_DYNCREATE(CImageDoc)

// Attributes
public:
	CxImage *m_pImage;

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CImageDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	virtual BOOL OnOpenDocument(LPCTSTR lpszPathName);
	virtual BOOL OnSaveDocument(LPCTSTR lpszPathName);
	virtual void DeleteContents();
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CImageDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CImageDoc)
	afx_msg void OnEditCopy();
	afx_msg void OnImageNegative();
	afx_msg void OnImageBrighten();
	afx_msg void OnImageDarken();
	afx_msg void OnImageContrastIncrease();
	afx_msg void OnImageContrastDecrease();
	afx_msg void OnImageSoftening();
	afx_msg void OnImageShapen();
	afx_msg void OnImageEdge();
	afx_msg void OnImageEmboss();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_IMAGEDOC_H__8BA8EF87_4CBC_4284_A3FC_F4D853DCB6B6__INCLUDED_)
