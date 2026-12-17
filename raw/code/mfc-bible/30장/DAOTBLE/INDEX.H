// Index.H

BOOL IsExistentIndex(CDaoTableDef *pTableDef, CString strIndexName);
BOOL createNewIndex(CDaoTableDef *pTableDef, CDaoIndexInfo *pIndexInfo);
BOOL getIndexInfo(CDaoTableDef *pTableDef, CDaoIndexInfo *pIndexInfo,
				  int IndexIndex, BOOL bReportErrors = TRUE);
BOOL deleteIndex(CDaoTableDef *pTableDef, CString strIndexName);
