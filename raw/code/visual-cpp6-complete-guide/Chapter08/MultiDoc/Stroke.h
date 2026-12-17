// Stroke.h: interface for the CStroke class.
//
//////////////////////////////////////////////////////////////////////

#if !defined(AFX_STROKE_H__93B3DD9E_A296_4AA3_8B97_B742DB38D285__INCLUDED_)
#define AFX_STROKE_H__93B3DD9E_A296_4AA3_8B97_B742DB38D285__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

class CStroke : public CObject  
{
protected:
	DECLARE_SERIAL(CStroke);

public:
	CStroke();
	CStroke(int nPenThickness, COLORREF PenColor);
	virtual ~CStroke();

	virtual void Serialize(CArchive& ar);
	void DrawStroke(CDC* pDC);

	int m_nPenThickness;
	COLORREF m_PenColor;
	CArray <CPoint, CPoint&> m_ptArray;
};

#endif // !defined(AFX_STROKE_H__93B3DD9E_A296_4AA3_8B97_B742DB38D285__INCLUDED_)
