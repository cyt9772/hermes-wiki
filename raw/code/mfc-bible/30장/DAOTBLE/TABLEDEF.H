// TABLEDEF.H

BOOL IsExistentTable(CDaoDatabase *pDatabase, CString strTableName);
BOOL createNewTableDef(CDaoDatabase * pDatabase,
									CDaoTableDef **ppTableDef,
									CString strTableName);
BOOL appendTableDef(CDaoDatabase *pDatabase, CDaoTableDef *pTableDef);
BOOL openTableDef(CDaoDatabase * pDatabase, CDaoTableDef **ppTableDef,
				  CString strTableName);
BOOL getTableInfo(CDaoDatabase *pDatabase, CDaoTableDefInfo *pTableInfo,
				  int tableIndex, BOOL bReportErrors = TRUE);
void deleteTable(CDaoDatabase *pDatabase, CString strTableName);
