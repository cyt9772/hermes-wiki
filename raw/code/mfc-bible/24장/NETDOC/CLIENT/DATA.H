// Data.h: interface for the CData class.
// 직렬화 헤드 
//////////////////////////////////////////////////////////////////////
#if !defined(AFX_DATA_H__0151CBE1_F641_11D1_91A2_0060979C1F28__INCLUDED_)
#define AFX_DATA_H__0151CBE1_F641_11D1_91A2_0060979C1F28__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

class CData : public CObject  
{
protected:
	DECLARE_SERIAL(CData) // 직렬화를 위한 DECLARE_SERIAL 선언. 
public:
    CString m_Chat; // 채틴 내용.
	CString m_Name; // 접속자 이름.
	CString m_Pass; // 접속자의 패스워드
	CString m_Id;   // 접속자 아이디.
	CString m_Off;  // 접속자 정보
	CPoint m_Point; // 위치 정보(그림판)
	COLORREF m_Color; // 그림판 색깔
	BOOL m_Kill; // 접속 / 해제
	int m_Select; // 구별자
public:
	int m_Width; // 선 굵기
	CRect m_Rect; // 사각
	int m_nStyle; // 선 스타일
	CString m_Section; // 접속자 부서
	CString m_DATA9; // 전자 결재 내용 직렬화
	CString m_DATA8;
	CString m_DATA7;
	CString m_DATA6;
	CString m_DATA5;
	CString m_DATA4;
	CString m_DATA3;
	CString m_DATA2;
	CString m_DATA1;
	BOOL m_Sign1;  // 전자 결재 싸인 내용 직렬화
	BOOL m_Sign2;
	BOOL m_Sign3;
	BOOL m_Sign4;
	CString m_Doc; // 공동 문서 
	CData();
	// 가상함수로 직렬화를 담당하는 함수임.
	virtual void Serialize(CArchive& ar); 
	virtual ~CData();
};

#endif // !defined(AFX_DATA_H__0151CBE1_F641_11D1_91A2_0060979C1F28__INCLUDED_)
