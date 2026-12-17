// Array.cpp : Defines the entry point for the console application.
//

#include "stdafx.h"

void main()
{
	int i;
	CArray <UINT, UINT> array;
	array.SetSize(10);

	for(i=0 ; i<10 ; i++)
	{
		array[i] = i+1;
	}

	array.InsertAt(5, 20);
	array.RemoveAt(0);
	array.Add(30);

	for(i=0 ; i<array.GetSize() ; i++)
	{
		cout << array[i] << endl;
	}
}
