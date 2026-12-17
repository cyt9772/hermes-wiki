#if !defined(AFX_DATA_H__8EE14121_319E_11D2_9783_00A0242B2B7B__INCLUDED_)
#define AFX_DATA_H__8EE14121_319E_11D2_9783_00A0242B2B7B__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// Data.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CData command target

class CData : public CCmdTarget
{
	DECLARE_SERIAL(CData)

	UINT m_Code;
	CString m_Name;
	CString m_Pwd;
	UINT m_RoomNo;
	UINT m_RoomCount;
	int m_order;
	int m_PlayCode;
	CStringList m_SendData;
	CStringList m_Player1;
	CStringList m_Player2;
	CStringList m_Player3;
	CStringList m_Forward;
	CStringList m_Back;
	CStringList m_PlayerNameList;
	CStringList m_RoomNoList;

// Attributes
public:
	CData();
	CData(CData& data,int m_nRoomCount);
	virtual ~CData();
	void Init();
// Operations
public:
	LONG m_Score;
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CData)
	public:
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
protected:


	// Generated message map functions
	//{{AFX_MSG(CData)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG

	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DATA_H__8EE14121_319E_11D2_9783_00A0242B2B7B__INCLUDED_)
