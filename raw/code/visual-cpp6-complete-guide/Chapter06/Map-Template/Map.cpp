// Map.cpp : Defines the entry point for the console application.
//

#include "stdafx.h"


CString strEnglish[] = {
	_T("January"), _T("February"), _T("March"), _T("April"), 
	_T("May"), _T("June"), _T("July"), _T("August"), _T("September"), 
	_T("October"), _T("Nobember"), _T("December")
};

CString strKorean[] = {
	_T("1월"), _T("2월"), _T("3월"), _T("4월"), 
	_T("5월"), _T("6월"), _T("7월"), _T("8월"), 
	_T("9월"), _T("10월"), _T("11월"), _T("12월"), 
};
 
void main()
{
	CMap<CString, LPCSTR, CString, CString&> map;

	for(int i=0 ; i<12 ; i++)
		map.SetAt(strEnglish[i], strKorean[i]);

	cout << "Auguset은(는) " << map["August"] << " 입니다." << endl;
	cout << "June은(는) " << map["June"] << " 입니다." << endl;
	cout << "April은(는) " << map["April"] << " 입니다." << endl;
	cout << "October은(는) " << map["October"] << " 입니다." << endl;
	
	cout << endl;

	CString strKey, strValue;
	POSITION pos = map.GetStartPosition();
	while(pos)
	{
		map.GetNextAssoc(pos, strKey, strValue);
		cout << strKey << "은(는) " << strValue << " 입니다." << endl;
	}
}
