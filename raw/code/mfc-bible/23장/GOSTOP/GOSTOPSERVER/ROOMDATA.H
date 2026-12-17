#if !defined(AFX_ROOMDATA_H__D1BB5283_3265_11D2_9786_00A0242B2B7B__INCLUDED_)
#define AFX_ROOMDATA_H__D1BB5283_3265_11D2_9786_00A0242B2B7B__INCLUDED_

#include "GoStopServer.h"	// Added by ClassView
#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// RoomData.h : header file
//

#include "Score.h"

/////////////////////////////////////////////////////////////////////////////
// CRoomData command target
class CData;

class CRoomData : public CCmdTarget
{
	DECLARE_DYNCREATE(CRoomData)

	void ReceiveData(CData * pData);
	int DetectFuck();
	BOOL m_Fuck[13];
	BOOL DetectNagary();
	int m_PlayCode;
	CStringList m_SendData;
	void Think(CScore& myScore);
	BOOL Play();
	int order;
	void InitCard();
	int m_TempDigit[49][2];
	BOOL ShakeCard();
	BOOL m_order1;
	BOOL m_order2;
	BOOL m_order3;
	CStringList m_Forward;
	CStringList m_Back;
	CScore m_Score1;
	CScore m_Score2;
	CScore m_Score3;
	CPtrList m_PlayerSocketList;
	CPtrList m_WaiterSocketList;
	CStringList m_PlayerNameList;
	UINT m_nRoomNo;

// Attributes
public:
	CRoomData();          
	virtual ~CRoomData();

// Operations
public:
	void ClearScore(CScore& clrScore);
	void StealCard(CScore* myScore);
	int m_TurnCount;
	CStringList m_WaiterNameList;
	void StartGame();
	BOOL m_OnGame;
	CString DecideMyCard(CScore& myScore);
	BOOL DecideGoStop(CScore& myScore);

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CRoomData)
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CRoomData)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG

	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ROOMDATA_H__D1BB5283_3265_11D2_9786_00A0242B2B7B__INCLUDED_)
