// FIELD.H

BOOL IsExistentField(CDaoTableDef *pTableDef, CString strFieldName);
BOOL createNewField(CDaoTableDef *pTableDef, CDaoFieldInfo *pFieldInfo);
BOOL getFieldInfo(CDaoTableDef *pTableDef, CDaoFieldInfo *pFieldInfo,
				  int fieldIndex, BOOL bReportErrors = TRUE);
BOOL deleteField(CDaoTableDef *pTableDef, CString strFieldName);
