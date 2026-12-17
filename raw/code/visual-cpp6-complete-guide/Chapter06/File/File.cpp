// File.cpp : Defines the entry point for the console application.
//

#include "stdafx.h"


void main()
{
	TRY
	{
		int buffer[1000];
		CFile file;
		file.Open(_T("File.dat"), CFile::modeCreate | CFile::modeWrite);
		file.Write(buffer, 1000 * sizeof(int));
		file.Close( );
	}
	CATCH(CFileException, e)
	{
		e->ReportError( );
	}
	END_CATCH
}
