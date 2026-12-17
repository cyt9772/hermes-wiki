// LastSoundControlView.h : interface of the CLastSoundControlView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_LASTSOUNDCONTROLVIEW_H__B6AA05F2_48F5_43F2_AED3_A89943865549__INCLUDED_)
#define AFX_LASTSOUNDCONTROLVIEW_H__B6AA05F2_48F5_43F2_AED3_A89943865549__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CLastSoundControlView : public CScrollView
{
protected: // create from serialization only
	CLastSoundControlView();
	DECLARE_DYNCREATE(CLastSoundControlView)

// Attributes
public:
	CLastSoundControlDoc* GetDocument();
	CPoint pt;
	short max_amp;   //읽어온 데이타중 가장 큰 값 
	short min_amp;   //읽어온 데이타중 가장 작은 값 
	float amp_scale; //진폭 스케일값(최적화하여 그리기 위하여)  

// Operations
public:
  void CalAmpMinMax();
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CLastSoundControlView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	virtual void OnInitialUpdate(); // called first time after construct
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CLastSoundControlView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CLastSoundControlView)
	afx_msg void OnPlayStop();
	afx_msg void OnPlay();
	afx_msg void OnRecord();
	afx_msg void OnRecordStop();
	afx_msg void OnFileOpen();
	afx_msg void OnFileSave();
	afx_msg void OnTimer(UINT nIDEvent);
	afx_msg void OnShowdetail();
	afx_msg void OnPlus();
  afx_msg void OnMinus();
  afx_msg void OnSize(UINT nType, int cx, int cy);

	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in LastSoundControlView.cpp
inline CLastSoundControlDoc* CLastSoundControlView::GetDocument()
   { return (CLastSoundControlDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_LASTSOUNDCONTROLVIEW_H__B6AA05F2_48F5_43F2_AED3_A89943865549__INCLUDED_)
