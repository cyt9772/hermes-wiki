#ifndef FUNCTION_FOR_ORACLE
#define FUNCTION_FOR_ORACLE

typedef struct Dept{
	char DeptNo[5+1];
	char DeptOwner[30+1];
	char DeptName[20+1];
	char DeptTel[20+1];
}DeptData;

typedef struct Goods{
	char GoodsNo[5+1];
	char GoodsName[20+1];
	double GoodsMoney;
	double stored;
	double orQuntity;
	double money;
}GoodsData;

extern BOOL ConnectDB(char*, char*, char*);
extern BOOL DisconnectDB(void);
extern void CreateGetDeptCursor();
extern void CreateGetGoodsCursor();
BOOL GetDeptData(char* dName, DeptData* dept);
BOOL AppendDeptData(DeptData* dept);
BOOL EditDeptData(DeptData* dept);
BOOL DeleteDeptData(char* dNo);

int GetGoodsData(char* dNo, GoodsData goodsdt[100]);
void sqlerror(void);

#endif
