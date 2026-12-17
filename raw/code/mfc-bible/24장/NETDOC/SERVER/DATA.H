// Data.h: interface for the CData class.
//
//////////////////////////////////////////////////////////////////////

#if !defined(AFX_DATA_H__0C3BC3E1_40B4_11D2_8BFE_0020AFE682A3__INCLUDED_)
#define AFX_DATA_H__0C3BC3E1_40B4_11D2_8BFE_0020AFE682A3__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

class CData : public CObject  
{
public:
	int m_Width;    // 그림판 선의 굵기정보를 갖는 객체
	CString m_Section;   // 
	CString m_Doc;       // 
	BOOL m_Kill;         // 사용자가 접속했는지 해제했는지 판단하기 위한 객체
	CString m_Off;       // 사용자 정보를 전달하는 객체
	virtual void Serialize(CArchive& ar); // 데이터를 직렬화 시키는 함수
	CString m_Chat;      // 채팅내용을 전달하는 객체
	CString m_Id;        // 사용자의 ID를 받기 위한 객체
	CString m_Name;      // 사용자의 이름을 받기 위한 객체
	CString m_Pass;      // 사용자의 PassWord를 받기 위한 객체
	int m_Select;        // 데이터의 종류를 판단하기 위한 객체
	COLORREF m_Color;    // 그림판의 색상정보를 갖는 객체
	CPoint m_Point;      // 그림판의 위치정보를 갖는 객체
	int m_nStyle;        // 그림판의 선,원,사각형 정보를 갖는 객체
	CRect m_Rect;        // 그림판의 선,원,사각형등의 크기를 갖는 객체
	CString m_Data1;     // 전자결재판의 데이타 객체
	CString m_Data2;     // 전자결재판의 데이타 객체
	CString m_Data3;     // 전자결재판의 데이타 객체
	CString m_Data4;     // 전자결재판의 데이타 객체
	CString m_Data5;     // 전자결재판의 데이타 객체
	CString m_Data6;     // 전자결재판의 데이타 객체
	CString m_Data7;     // 전자결재판의 데이타 객체
	CString m_Data8;     // 전자결재판의 데이타 객체
	CString m_Data9;     // 전자결재판의 데이타 객체
	BOOL m_Sign1;        // 전자결재판의 결재란의 데이타 객체
	BOOL m_Sign2;        // 전자결재판의 결재란의 데이타 객체
	BOOL m_Sign3;        // 전자결재판의 결재란의 데이타 객체
	BOOL m_Sign4;        // 전자결재판의 결재란의 데이타 객체

	CData();
	virtual ~CData();
protected:
	DECLARE_SERIAL(CData)

};

#endif // !defined(AFX_DATA_H__0C3BC3E1_40B4_11D2_8BFE_0020AFE682A3__INCLUDED_)
