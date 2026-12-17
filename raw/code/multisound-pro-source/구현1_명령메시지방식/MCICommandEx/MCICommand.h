#if !defined(AFX_MCICOMMAND_H__8D9993A8_03F6_4DB8_B174_A79ECDDB0A85__INCLUDED_)
#define AFX_MCICOMMAND_H__8D9993A8_03F6_4DB8_B174_A79ECDDB0A85__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// MCICommand.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CMCICommand window

class CMCICommand : public CWnd
{
// Construction
public:
	CMCICommand();

// Attributes
public:

// Operations
public:
	DWORD SoundMovePos(DWORD dwID,long curTime);
	DWORD SoundMoveEndPosition(DWORD dwID);
	LONG SoundCurrentPos(DWORD dwID);
	DWORD SoundSave(DWORD dwID, char* FileName);
	DWORD SoundRecord(DWORD dwID);
	LONG SoundState(DWORD dwID);
	DWORD SoundPause(DWORD dwID);
	DWORD SoundMoveStartPosition(DWORD dwID);
	DWORD SoundClose(DWORD dwID);
	DWORD SoundStop(DWORD dwID);
	DWORD SoundPlay(DWORD dwID);
	DWORD SoundOpen(char *szName);

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMCICommand)
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CMCICommand();

	// Generated message map functions
protected:
	//{{AFX_MSG(CMCICommand)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MCICOMMAND_H__8D9993A8_03F6_4DB8_B174_A79ECDDB0A85__INCLUDED_)
