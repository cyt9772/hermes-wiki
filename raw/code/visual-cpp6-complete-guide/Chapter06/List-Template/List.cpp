// List.cpp : Defines the entry point for the console application.
//

#include "stdafx.h"


CString strData[] = {_T("SUN"), _T("MON"), _T("TUE"),
			_T("WED"), _T("THU"),_T("FRI"), _T("SAT") };

void main()
{
	CString data;
	CList <CString, CString> list;
	POSITION pos;

	// 리스트에 추가
	for(int i=0 ; i<7 ; i++)
		list.AddTail(strData[i]);
   
	// 맨 앞 데이터 출력
	data = list.GetHead();
	cout << "Head: " << data << endl;

	// 맨 뒤 데이터 출력
	data = list.GetTail();
	cout << "Tail: " << data << endl;

	cout << endl;

	// 전체 데이터 출력
	pos = list.GetHeadPosition();
	while(pos)
	{
		data = list.GetNext(pos);
		cout << data << endl;
	}

	cout << endl;

	// 데이터 삽입
	pos = list.Find(_T("WED"));
	list.InsertAfter(pos, _T("My Birthday"));

	pos = list.FindIndex(2);
	list.InsertAfter(pos, _T("Your Birthday"));

	// 전체 데이터 출력
	for(pos=list.GetHeadPosition() ; pos!=NULL ; )
	{
		data = list.GetNext(pos);
		cout << data << endl;
	}
}
