// WaveInDoc.h : interface of the CWaveInDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_WAVEINDOC_H__A49B2CE0_1B2B_4E2F_9F07_6AFA8188C8AA__INCLUDED_)
#define AFX_WAVEINDOC_H__A49B2CE0_1B2B_4E2F_9F07_6AFA8188C8AA__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CWaveInDoc : public CDocument
{
protected: // create from serialization only
	CWaveInDoc();
	DECLARE_DYNCREATE(CWaveInDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CWaveInDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CWaveInDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CWaveInDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_WAVEINDOC_H__A49B2CE0_1B2B_4E2F_9F07_6AFA8188C8AA__INCLUDED_)
