// DATABASE.H

void closeDatabase(CDaoDatabase **ppDatabase);
int openDatabase(CDaoDatabase **ppDatabase, CString fileName,
				  BOOL bReportNoOpen = TRUE);
BOOL createDatabase(CDaoDatabase **ppDatabase, CString fileName,
				  int dwOptions = 0);
