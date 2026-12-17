#if !defined(AFX_DATA_H__2656E134_31E7_11D2_A906_00609772E837__INCLUDED_)
#define AFX_DATA_H__2656E134_31E7_11D2_A906_00609772E837__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// Data.h : header file
//


#define GUEST_CONNECT					500
#define REQUEST_DISCONNECT				501	
#define REQUEST_NEW_ROOM				502	
#define JOIN_ROOM						503		
#define REQUEST_OUT						504	
#define PLAY							600
#define GAME_START						601
//게임중 코드
#define GAME_TADAK                      602
#define GAME_FUCK                       603
#define GAME_JOCK                       604
#define GAME_GENERAL                    605
#define GAME_GO							608
#define GAME_STOP						609
#define GAME_GET_FUCK					607

#define GAME_1MATCH						610	
#define GAME_2MATCH						611
#define GAME_SERVICE					612
#define GAME_12MATCH					613

#define CONNECT_OK						700
#define CONNECT_NO						701
#define NEW_ROOM_OK						702
#define NEW_ROOM_NO						703
#define JOIN_ROOM_OK					704
#define JOIN_ROOM_NO					705
#define SEND_ROOM_STATE					706
#define SERVER_DOWN                		707
#define CONNECT_ID_NOT_FOUND			708
#define CONNECT_ANOTHER_USER_LOGIN		709
#define CONNECT_PASSWORD_INCORRECT		710
#define JOIN_WAIT						711
#define REQUEST_OUT_OK					712
#define MY_ORDER						WM_USER+7

#define START							"start.wav"	
#define	FUCK							"turbo.wav"
#define GET_FUCK						"loader.wav"	
#define WIN								"win.wav"
#define CONNECT							"x.wav"
#define PLAYSOUND						"mouse.wav"
#define GOSOUND							"go.wav"
#define STOPSOUND						"stop.wav"

#define IPADDRESS				"210.127.234.132"
#define PORT					3000


/////////////////////////////////////////////////////////////////////////////
// CData command target

class CData : public CCmdTarget
{
	DECLARE_SERIAL(CData)

           // protected constructor used by dynamic creation

// Attributes
public:
	CData();
	CData(CData & data);
// Operations
public:
	CStringList m_NameList;
	CString m_Pwd;
	int m_PlayCode;
	int m_FourthCard;
	int m_ThirdCard;
	int m_SecondCard;
	int m_FirstCard;

	int m_Order;
//	UINT m_PlayCode;
	CStringList m_CardList;
	UINT m_RoomNo;
	CStringList m_RoomNoList;
	CString GetData(CData* gdata, UINT Index, BOOL state);
	CStringList m_State;
	UINT m_Count;

	CString m_Name;
	UINT m_Code;

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CData)
	public:
	virtual ~CData();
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

#endif // !defined(AFX_DATA_H__2656E134_31E7_11D2_A906_00609772E837__INCLUDED_)
