// GroupList.h: interface for the CGroup class.
//
//////////////////////////////////////////////////////////////////////

#if !defined(AFX_GROUPLIST_H__BA1EBD02_B4D7_11D1_8A0E_00A0241F8E8A__INCLUDED_)
#define AFX_GROUPLIST_H__BA1EBD02_B4D7_11D1_8A0E_00A0241F8E8A__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

class CItem : public CObject
{
public:
	LV_ITEM		lvi;
	CString		m_strText;

};

class CGroup : public CObject
{
public:
	CGroup(LPCTSTR lpszTitle);
	~CGroup();

protected:	
	CObList		m_ItemList;
	CString		m_strTitle;

public:
	void SetTitleName(LPCTSTR lpszTitle);
	void DeleteItem(int nIndex);
	int GetItemCount();
	CItem* GetItem(int nIndex);
	CString GetTitleName();
	void    AddItem(CItem* pItem);

};


#endif // !defined(AFX_GROUPLIST_H__BA1EBD02_B4D7_11D1_8A0E_00A0241F8E8A__INCLUDED_)
