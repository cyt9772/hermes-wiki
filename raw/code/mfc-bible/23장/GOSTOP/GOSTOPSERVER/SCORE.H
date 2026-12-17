// Score.h: interface for the CScore class.
//
//////////////////////////////////////////////////////////////////////

#if !defined(AFX_SCORE_H__C776C7B4_4076_11D2_97AE_00A0242B2B7B__INCLUDED_)
#define AFX_SCORE_H__C776C7B4_4076_11D2_97AE_00A0242B2B7B__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000


class CScore  
{
public:
	int m_Kwang;
	int m_HongDan;
	int m_ChungDan;
	int m_ChoDan;
	int m_MangTong;
	int m_Thee;
	int m_Godori;
	BOOL m_KukJin;
	BOOL m_BeeKwang;
	BOOL m_HeunDeul;
	int m_SangPee;
	int m_Pee;
	int m_GoCount;
	void DetectHeunDeul();
	void SetScore(int CardNum);
	void ResetScore(int CardNum);
	int ComputeScore();
	CStringList m_MyCard;
	CScore();
	virtual ~CScore();
};

#endif // !defined(AFX_SCORE_H__C776C7B4_4076_11D2_97AE_00A0242B2B7B__INCLUDED_)
