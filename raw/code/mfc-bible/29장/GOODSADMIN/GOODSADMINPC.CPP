#include "stdafx.h"
/* Result Sets Interface */
#ifndef SQL_CRSR
#  define SQL_CRSR
  struct sql_cursor
  {
    unsigned int curocn;
    void *ptr1;
    void *ptr2;
    unsigned long magic;
  };
  typedef struct sql_cursor sql_cursor;
  typedef struct sql_cursor SQL_CURSOR;
#endif /* SQL_CRSR */

/* Thread Safety */
typedef void * sql_context;
typedef void * SQL_CONTEXT;

/* File name & Package Name */
struct sqlcxp
{
  unsigned short fillen;
	   char  filnam[49];
};
static const struct sqlcxp sqlfpn =
{
    48,
    "c:\\orawin95\\pro22\\c\\goodsadminpc\\goodsadminpc.pc"
};


static const unsigned long sqlctx = 907837856;


static struct sqlexd {
   unsigned long    sqlvsn;
   unsigned long   arrsiz;
   unsigned long   iters;
   unsigned short   offset;
   unsigned short   selerr;
   unsigned short   sqlety;
   unsigned short   unused;
	 const    short   *cud;
   unsigned char    *sqlest;
	 const    char    *stmt;
   unsigned char  * *sqphsv;
   unsigned long   *sqphsl;
	    short  * *sqpind;
   unsigned long   *sqparm;
   unsigned long   * *sqparc;
   unsigned char    *sqhstv[7];
   unsigned long    sqhstl[7];
	    short   *sqindv[7];
   unsigned long    sqharm[7];
   unsigned long     *sqharc[7];
} sqlstm = {8,7};

// Prototypes
extern "C" {
  void sqlcxt (void **, const unsigned long *,
	       struct sqlexd *, const struct sqlcxp *);
  void sqlcx2t(void **, const unsigned long *,
	       struct sqlexd *, const struct sqlcxp *);
  void sqlbuft(void **, char *);
  void sqlgs2t(void **, char *);
  void sqlorat(void **, const unsigned long *, void *);
};

// Forms Interface
static const int IAPSUCC = 0;
static const int IAPFAIL = 1403;
static const int IAPFTL  = 535;
extern "C" { void sqliem(char *, unsigned long *); };

 static const char *sq0003 = 
"select DEPT_NO ,DEPT_OWNER ,DEPT_TEL into :b0,:b1,:b2  from TDEPT where DEP\
T_NAME=:b3           ";
 static const char *sq0004 = 
"select GOODS.GOODS_NO ,GOODS.GOODS_NAME ,GOODS.GOODS_MONEY ,GOODS.STORED ,O\
RDERCONTENT.ORDER_QUANTITY ,ORDERCONTENT.MONEY into :b0,:b1,:b2,:b3,:b4,:b5  \
from TDEPT ,ORDERCONTENT ,TORDER ,GOODS where (((TDEPT.DEPT_NO=:b6 and TDEPT.\
DEPT_NO=TORDER.DEPT_NO) and TORDER.ORDER_NO=ORDERCONTENT.ORDER_NO) and ORDERC\
ONTENT.GOODS_NO=GOODS.GOODS_NO)           ";
typedef struct { unsigned short len; unsigned char arr[1]; } VARCHAR;
typedef struct { unsigned short len; unsigned char arr[1]; } varchar;

#define SQLCODE sqlca.sqlcode

/* cud (compilation unit data) array */
static const short sqlcud0[] =
{8,4130,
2,0,0,1,0,0,27,54,0,3,3,0,1,0,1,9,0,0,1,9,0,0,1,9,0,0,
28,0,0,2,0,0,30,64,0,0,0,0,1,0,
42,0,0,3,96,0,9,99,0,4,1,0,1,0,2,9,0,0,2,9,0,0,2,9,0,0,1,9,0,0,
72,0,0,3,0,0,13,103,0,3,0,0,1,0,2,9,0,0,2,9,0,0,2,9,0,0,
98,0,0,3,0,0,15,109,0,0,0,0,1,0,
112,0,0,3,0,0,15,116,0,0,0,0,1,0,
126,0,0,3,0,0,15,134,0,0,0,0,1,0,
140,0,0,4,348,0,9,155,0,7,1,0,1,0,2,9,0,0,2,9,0,0,2,4,0,0,2,4,0,0,2,4,0,0,2,4,
0,0,1,9,0,0,
182,0,0,4,0,0,13,158,0,6,0,0,1,0,2,9,0,0,2,9,0,0,2,4,0,0,2,4,0,0,2,4,0,0,2,4,0,
0,
220,0,0,4,0,0,15,164,0,0,0,0,1,0,
234,0,0,4,0,0,15,171,0,0,0,0,1,0,
248,0,0,4,0,0,15,185,0,0,0,0,1,0,
262,0,0,4,0,0,13,204,0,6,0,0,1,0,2,9,0,0,2,9,0,0,2,4,0,0,2,4,0,0,2,4,0,0,2,4,0,
0,
300,0,0,4,0,0,15,210,0,0,0,0,1,0,
314,0,0,5,81,0,3,234,0,4,4,0,1,0,1,9,0,0,1,9,0,0,1,9,0,0,1,9,0,0,
344,0,0,6,0,0,31,243,0,0,0,0,1,0,
358,0,0,7,0,0,29,247,0,0,0,0,1,0,
372,0,0,8,77,0,5,270,0,4,4,0,1,0,1,9,0,0,1,9,0,0,1,9,0,0,1,9,0,0,
402,0,0,9,0,0,31,279,0,0,0,0,1,0,
416,0,0,10,0,0,29,283,0,0,0,0,1,0,
430,0,0,11,36,0,2,294,0,1,1,0,1,0,1,9,0,0,
448,0,0,12,0,0,31,300,0,0,0,0,1,0,
462,0,0,13,0,0,29,304,0,0,0,0,1,0,
};


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "GoodsAdminPC.h"

/* EXEC SQL INCLUDE ORACA;
 */ 
/* Copyright (c) 1985 by Oracle Corporation. */

/*
NAME
  ORACA : Oracle Communications Area.
FUNCTION
  Contains no code. Provides supplementary communications to/from
  Oracle (in addition to standard SQLCA).
NOTES
  oracchf : Check cursor cache consistency flag. If set AND oradbgf
            is set, then directs SQLLIB to perform cursor cache
            consistency checks before every cursor operation
            (OPEN, FETCH, SELECT, INSERT, etc.).
  oradbgf : Master DEBUG flag. Used to turn all DEBUG options
            on or off.
  orahchf : Check Heap consistency flag. If set AND oradbgf is set,
            then directs SQLLIB to perform heap consistency checks
            everytime memory is dynamically allocated/free'd via
            sqlalc/sqlfre/sqlrlc. MUST BE SET BEFORE 1ST CONNECT
            and once set cannot be cleared (subsequent requests
            to change it are ignored).
  orastxtf: Save SQL stmt text flag. If set, then directs SQLLIB
            to save the text of the current SQL stmt in orastxt
            (in VARCHAR format).
  orastxt : Saved len and text of current SQL stmt (in VARCHAR
            format).
  orasfnm : Saved len and text of filename containing current SQL
            stmt (in VARCHAR format).
  oraslnr : Saved line nr within orasfnm of current SQL stmt.

  Cursor cache statistics. Set after COMMIT or ROLLBACK. Each
  CONNECT'd DATABASE has its own set of statistics.

  orahoc  : Highest Max Open OraCursors requested. Highest value
            for MAXOPENCURSORS by any CONNECT to this DATABASE.
  oramoc  : Max Open OraCursors required. Specifies the max nr
            of OraCursors required to run this pgm. Can be higher
            than orahoc if working set (MAXOPENCURSORS) was set
            too low, thus forcing the PCC to expand the cache.
  oracoc  : Current nr of OraCursors used.
  oranor  : Nr of OraCursor cache reassignments. Can show the
            degree of "thrashing" in the cache. Optimally, this
            nr should be kept as low as possible (time vs space
            optimization).
  oranpr  : Nr of SQL stmt "parses".
  oranex  : Nr of SQL stmt "executes". Optimally, the relation-
            ship of oranex to oranpr should be kept as high as
            possible.


  If the symbol ORACA_STORAGE_CLASS is defined, then the ORACA
  will be defined to have this storage class. For example:

    #define ORACA_STORAGE_CLASS extern

  will define the ORACA as an extern.
  
  If the symbol ORACA_NONE is defined, then there will be no ORACA
  *variable*, although there will still be a struct defined.  This
  macro should not normally be defined in application code.


  If the symbol ORACA_INIT is defined, then the ORACA will be
  statically initialized. Although this is not necessary in order
  to use the ORACA, it is a good pgming practice not to have
  unitialized variables. However, some C compilers/OS's don't
  allow automatic variables to be init'd in this manner. Therefore,
  if you are INCLUDE'ing the ORACA in a place where it would be
  an automatic AND your C compiler/OS doesn't allow this style
  of initialization, then ORACA_INIT should be left undefined --
  all others can define ORACA_INIT if they wish.

OWNER
  Clare
DATE
  10/19/85
MODIFIED
  jbasu      12/12/94 -  Bug 217878: note this is an SOSD file
  losborne   09/04/92 -  Make oraca variable optional 
  Osborne    05/24/90 - Add ORACA_STORAGE_CLASS construct
  Clare      02/20/86 - PCC [10101l] Feature: Heap consistency check.
  Clare      03/04/86 - PCC [10101r] Port: ORACA init ifdef.
  Clare      03/12/86 - PCC [10101ab] Feature: ORACA cuc statistics.
  Noa        11/03/86 - add ORACA_STORAGE_CLASS
*/

#ifndef  ORACA
#define  ORACA     1

struct   oraca
         {
         char      oracaid[8];         /* Reserved                            */
         long      oracabc;            /* Reserved                            */

/*       Flags which are setable by User. */

         long      oracchf;            /* <> 0 if "check cur cache consistncy"*/
         long      oradbgf;            /* <> 0 if "do DEBUG mode checking"    */
         long      orahchf;            /* <> 0 if "do Heap consistency check" */
         long      orastxtf;           /* SQL stmt text flag                  */
#define  ORASTFNON 0                   /* = don't save text of SQL stmt       */
#define  ORASTFERR 1                   /* = only save on SQLERROR             */
#define  ORASTFWRN 2                   /* = only save on SQLWARNING/SQLERROR  */
#define  ORASTFANY 3                   /* = always save                       */
         struct
           {
           unsigned short orastxtl;
           char           orastxtc[70];
           } orastxt;                  /* text of last SQL stmt               */
         struct
           {
           unsigned short orasfnml;
           char           orasfnmc[70];
           } orasfnm;                  /* name of file containing SQL stmt    */
         long      oraslnr;            /* line nr-within-file of SQL stmt     */

         long      orahoc;             /* highest max open OraCurs requested  */
         long      oramoc;             /* max open OraCursors required        */
         long      oracoc;             /* current OraCursors open             */
         long      oranor;             /* nr of OraCursor re-assignments      */
         long      oranpr;             /* nr of parses                        */
         long      oranex;             /* nr of executes                      */
         };

#ifndef ORACA_NONE

#ifdef   ORACA_STORAGE_CLASS
ORACA_STORAGE_CLASS struct oraca oraca
#else
         struct oraca oraca
#endif

#ifdef ORACA_INIT
         =
         {
         {'O','R','A','C','A',' ',' ',' '},
         sizeof(struct oraca),
         0,0,0,0,
         {0,{0}},
         {0,{0}},
         0,
         0,0,0,0,0,0
         }
#endif
         ;

#endif

#endif
/* end oraca.h */
/* EXEC SQL INCLUDE SQLCA;
 */ 
/* Copyright (c) 1985,1986 by Oracle Corporation. */

/*
NAME
  SQLCA : SQL Communications Area.
FUNCTION
  Contains no code. Oracle fills in the SQLCA with status info
  during the execution of a SQL stmt.
NOTES
  If the symbol SQLCA_STORAGE_CLASS is defined, then the SQLCA
  will be defined to have this storage class. For example:

    #define SQLCA_STORAGE_CLASS extern

  will define the SQLCA as an extern.

  If the symbol SQLCA_INIT is defined, then the SQLCA will be
  statically initialized. Although this is not necessary in order
  to use the SQLCA, it is a good pgming practice not to have
  unitialized variables. However, some C compilers/OS's don't
  allow automatic variables to be init'd in this manner. Therefore,
  if you are INCLUDE'ing the SQLCA in a place where it would be
  an automatic AND your C compiler/OS doesn't allow this style
  of initialization, then SQLCA_INIT should be left undefined --
  all others can define SQLCA_INIT if they wish.

  If the symbol SQLCA_NONE is defined, then the SQLCA variable will
  not be defined at all.  The symbol SQLCA_NONE should not be defined
  in source modules that have embedded SQL.  However, source modules
  that have no embedded SQL, but need to manipulate a sqlca struct
  passed in as a parameter, can set the SQLCA_NONE symbol to avoid
  creation of an extraneous sqlca variable.


MODIFIED
  jbasu      12/12/94 -  Bug 217878: note this is an SOSD file
  losborne   08/11/92 -  No sqlca var if SQLCA_NONE macro set 
  Clare      12/06/84 - Ch SQLCA to not be an extern.
  Clare      10/21/85 - Add initialization.
  Bradbury   01/05/86 - Only initialize when SQLCA_INIT set
  Clare      06/12/86 - Add SQLCA_STORAGE_CLASS option.
*/

#ifndef SQLCA
#define SQLCA 1

struct   sqlca
         {
         /* ub1 */ char    sqlcaid[8];
         /* b4  */ long    sqlabc;
         /* b4  */ long    sqlcode;
         struct
           {
           /* ub2 */ unsigned short sqlerrml;
           /* ub1 */ char           sqlerrmc[70];
           } sqlerrm;
         /* ub1 */ char    sqlerrp[8];
         /* b4  */ long    sqlerrd[6];
         /* ub1 */ char    sqlwarn[8];
         /* ub1 */ char    sqlext[8];
         };

#ifndef SQLCA_NONE 
#ifdef SQLCA_STORAGE_CLASS
  SQLCA_STORAGE_CLASS struct sqlca sqlca
#else
         struct sqlca sqlca
#endif

# ifdef  SQLCA_INIT
         = {
         {'S', 'Q', 'L', 'C', 'A', ' ', ' ', ' '},
         sizeof(struct sqlca),
         0,
         { 0, {0}},
         {'N', 'O', 'T', ' ', 'S', 'E', 'T', ' '},
         {0, 0, 0, 0, 0, 0},
         {0, 0, 0, 0, 0, 0, 0, 0},
         {0, 0, 0, 0, 0, 0, 0, 0}
         }
#endif /* SQLCA_INIT */
         ;

#endif 

#endif 

/* end SQLCA */


/* EXEC SQL BEGIN DECLARE SECTION; */ 

	/* VARCHAR username[7]; */ 
struct { unsigned short len; unsigned char arr[7]; } username;

	/* VARCHAR password[7]; */ 
struct { unsigned short len; unsigned char arr[7]; } password;

	/* VARCHAR sqlnetalias[9]; */ 
struct { unsigned short len; unsigned char arr[9]; } sqlnetalias;

	
	/* VARCHAR orderNo[5+1]; */ 
struct { unsigned short len; unsigned char arr[6]; } orderNo;

	/* VARCHAR orderDate[10+1]; */ 
struct { unsigned short len; unsigned char arr[11]; } orderDate;

	/* VARCHAR deptNo[5+1]; */ 
struct { unsigned short len; unsigned char arr[6]; } deptNo;

	/* VARCHAR sendDate[10+1]; */ 
struct { unsigned short len; unsigned char arr[11]; } sendDate;

	/* VARCHAR deptOwner[30+1]; */ 
struct { unsigned short len; unsigned char arr[31]; } deptOwner;

	/* VARCHAR deptName[20+1]; */ 
struct { unsigned short len; unsigned char arr[21]; } deptName;

	/* VARCHAR deptTel[20+1]; */ 
struct { unsigned short len; unsigned char arr[21]; } deptTel;

	/* VARCHAR goodsNo[5+1]; */ 
struct { unsigned short len; unsigned char arr[6]; } goodsNo;

	double orQuntity;
	double money;
	/* VARCHAR goodsName[20+1]; */ 
struct { unsigned short len; unsigned char arr[21]; } goodsName;

	double goodsMoney;
	double stored;

	short iorderNo;
	short iorderDate;
	short ideptNo;
	short isendDate;
	short ideptOwner;
	short ideptName;
	short ideptTel;
	short igoodsNo;
	short igoodsName;
/* EXEC SQL END DECLARE SECTION; */ 


BOOL ConnectDB(char* user, char* passwd, char* alias)
{
	strcpy((char*)username.arr, user);
	username.len = strlen(user);
	username.arr[username.len] = '\0';
	
	strcpy((char*)password.arr, passwd);
	password.len = strlen(passwd);
	password.arr[password.len] = '\0';

	strcpy((char*)sqlnetalias.arr, alias);
	sqlnetalias.len = strlen(alias);
	sqlnetalias.arr[sqlnetalias.len] = '\0';

	/* EXEC SQL WHENEVER SQLERROR DO sqlerror(); */ 

	/* EXEC SQL CONNECT :username IDENTIFIED BY :password USING :sqlnetalias; */ 

{
 struct sqlexd sqlstm;

 sqlorat((void **)0, &sqlctx, &oraca);
 sqlstm.sqlvsn = 8;
 sqlstm.arrsiz = 3;
 sqlstm.iters = (unsigned long  )10;
 sqlstm.offset = (unsigned short)2;
 sqlstm.cud = sqlcud0;
 sqlstm.sqlest = (unsigned char  *)&sqlca;
 sqlstm.sqlety = (unsigned short)0;
 sqlstm.sqhstv[0] = (unsigned char  *)&username;
 sqlstm.sqhstl[0] = (unsigned long  )9;
 sqlstm.sqindv[0] = (         short *)0;
 sqlstm.sqharm[0] = (unsigned long )0;
 sqlstm.sqhstv[1] = (unsigned char  *)&password;
 sqlstm.sqhstl[1] = (unsigned long  )9;
 sqlstm.sqindv[1] = (         short *)0;
 sqlstm.sqharm[1] = (unsigned long )0;
 sqlstm.sqhstv[2] = (unsigned char  *)&sqlnetalias;
 sqlstm.sqhstl[2] = (unsigned long  )11;
 sqlstm.sqindv[2] = (         short *)0;
 sqlstm.sqharm[2] = (unsigned long )0;
 sqlstm.sqphsv = sqlstm.sqhstv;
 sqlstm.sqphsl = sqlstm.sqhstl;
 sqlstm.sqpind = sqlstm.sqindv;
 sqlstm.sqparm = sqlstm.sqharm;
 sqlstm.sqparc = sqlstm.sqharc;
 sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
 if (sqlca.sqlcode < 0) sqlerror();
}



	if(sqlca.sqlcode != 0)
		return FALSE;
	return TRUE;
}

BOOL DisconnectDB(void)
{
	/* EXEC SQL WHENEVER NOT FOUND CONTINUE; */ 

	/* EXEC SQL COMMIT WORK RELEASE; */ 

{
 struct sqlexd sqlstm;

 sqlorat((void **)0, &sqlctx, &oraca);
 sqlstm.sqlvsn = 8;
 sqlstm.arrsiz = 3;
 sqlstm.iters = (unsigned long  )1;
 sqlstm.offset = (unsigned short)28;
 sqlstm.cud = sqlcud0;
 sqlstm.sqlest = (unsigned char  *)&sqlca;
 sqlstm.sqlety = (unsigned short)0;
 sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
 if (sqlca.sqlcode < 0) sqlerror();
}



	if(sqlca.sqlcode != 0)
		return FALSE;
	return TRUE;
}

/*커서를 선언한다.*/
void CreateGetDeptCursor()
{
	/* EXEC SQL DECLARE GET_DEPT_CHECK CURSOR FOR
		SELECT DEPT_NO, DEPT_OWNER, DEPT_TEL
		INTO :deptNo, :deptOwner, :deptTel
		FROM TDEPT
		WHERE DEPT_NAME = :deptName; */ 

}

void CreateGetGoodsCursor()
{
	/* EXEC SQL DECLARE GET_GOODS_CHECK CURSOR FOR
		SELECT GOODS.GOODS_NO, GOODS.GOODS_NAME, GOODS.GOODS_MONEY, GOODS.STORED, ORDERCONTENT.ORDER_QUANTITY, ORDERCONTENT.MONEY
		INTO :goodsNo, :goodsName, :goodsMoney, :stored, :orQuntity, :money
		FROM TDEPT, ORDERCONTENT, TORDER, GOODS
		WHERE TDEPT.DEPT_NO = :deptNo AND TDEPT.DEPT_NO = TORDER.DEPT_NO AND TORDER.ORDER_NO = ORDERCONTENT.ORDER_NO AND ORDERCONTENT.GOODS_NO = GOODS.GOODS_NO; */ 

}

BOOL GetDeptData(char* dName, DeptData* dept)
{
	/*부서명을 받아서 이를 조건으로 설정한다.*/
	deptName.len = strlen(dName);
	strcpy((char*)deptName.arr,dName);
	deptName.arr[deptName.len] = '\0';
	ideptName = deptName.len;

	/*패치 커서를 오픈한다.*/
	/* EXEC SQL OPEN GET_DEPT_CHECK; */ 

{
 struct sqlexd sqlstm;

 sqlorat((void **)0, &sqlctx, &oraca);
 sqlstm.sqlvsn = 8;
 sqlstm.arrsiz = 4;
 sqlstm.stmt = sq0003;
 sqlstm.iters = (unsigned long  )1;
 sqlstm.offset = (unsigned short)42;
 sqlstm.cud = sqlcud0;
 sqlstm.sqlest = (unsigned char  *)&sqlca;
 sqlstm.sqlety = (unsigned short)0;
 sqlstm.sqhstv[0] = (unsigned char  *)&deptNo;
 sqlstm.sqhstl[0] = (unsigned long  )8;
 sqlstm.sqindv[0] = (         short *)0;
 sqlstm.sqharm[0] = (unsigned long )0;
 sqlstm.sqhstv[1] = (unsigned char  *)&deptOwner;
 sqlstm.sqhstl[1] = (unsigned long  )33;
 sqlstm.sqindv[1] = (         short *)0;
 sqlstm.sqharm[1] = (unsigned long )0;
 sqlstm.sqhstv[2] = (unsigned char  *)&deptTel;
 sqlstm.sqhstl[2] = (unsigned long  )23;
 sqlstm.sqindv[2] = (         short *)0;
 sqlstm.sqharm[2] = (unsigned long )0;
 sqlstm.sqhstv[3] = (unsigned char  *)&deptName;
 sqlstm.sqhstl[3] = (unsigned long  )23;
 sqlstm.sqindv[3] = (         short *)0;
 sqlstm.sqharm[3] = (unsigned long )0;
 sqlstm.sqphsv = sqlstm.sqhstv;
 sqlstm.sqphsl = sqlstm.sqhstl;
 sqlstm.sqpind = sqlstm.sqindv;
 sqlstm.sqparm = sqlstm.sqharm;
 sqlstm.sqparc = sqlstm.sqharc;
 sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
 if (sqlca.sqlcode < 0) sqlerror();
}


	/* EXEC SQL WHENEVER NOT FOUND CONTINUE; */ 

	
	/*커서를 이용 데이터를 가져온다.*/
	/* EXEC SQL FETCH GET_DEPT_CHECK
	INTO :deptNo:ideptNo, :deptOwner:ideptOwner, :deptTel:ideptTel; */ 

{
 struct sqlexd sqlstm;

 sqlorat((void **)0, &sqlctx, &oraca);
 sqlstm.sqlvsn = 8;
 sqlstm.arrsiz = 4;
 sqlstm.iters = (unsigned long  )1;
 sqlstm.offset = (unsigned short)72;
 sqlstm.cud = sqlcud0;
 sqlstm.sqlest = (unsigned char  *)&sqlca;
 sqlstm.sqlety = (unsigned short)0;
 sqlstm.sqhstv[0] = (unsigned char  *)&deptNo;
 sqlstm.sqhstl[0] = (unsigned long  )8;
 sqlstm.sqindv[0] = (         short *)&ideptNo;
 sqlstm.sqharm[0] = (unsigned long )0;
 sqlstm.sqhstv[1] = (unsigned char  *)&deptOwner;
 sqlstm.sqhstl[1] = (unsigned long  )33;
 sqlstm.sqindv[1] = (         short *)&ideptOwner;
 sqlstm.sqharm[1] = (unsigned long )0;
 sqlstm.sqhstv[2] = (unsigned char  *)&deptTel;
 sqlstm.sqhstl[2] = (unsigned long  )23;
 sqlstm.sqindv[2] = (         short *)&ideptTel;
 sqlstm.sqharm[2] = (unsigned long )0;
 sqlstm.sqphsv = sqlstm.sqhstv;
 sqlstm.sqphsl = sqlstm.sqhstl;
 sqlstm.sqpind = sqlstm.sqindv;
 sqlstm.sqparm = sqlstm.sqharm;
 sqlstm.sqparc = sqlstm.sqharc;
 sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
 if (sqlca.sqlcode < 0) sqlerror();
}



	/*데이터가 없을시 에러 처리*/
	if(sqlca.sqlcode == 1403)
	{
		/* EXEC SQL CLOSE GET_DEPT_CHECK; */ 

{
  struct sqlexd sqlstm;

  sqlorat((void **)0, &sqlctx, &oraca);
  sqlstm.sqlvsn = 8;
  sqlstm.arrsiz = 4;
  sqlstm.iters = (unsigned long  )1;
  sqlstm.offset = (unsigned short)98;
  sqlstm.cud = sqlcud0;
  sqlstm.sqlest = (unsigned char  *)&sqlca;
  sqlstm.sqlety = (unsigned short)0;
  sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
  if (sqlca.sqlcode < 0) sqlerror();
}


		return FALSE;
	}
	/*그외의 에러시 에러코드 리턴*/
	if(sqlca.sqlcode != 0)
	{
		sqlerror();
		/* EXEC SQL CLOSE GET_DEPT_CHECK; */ 

{
  struct sqlexd sqlstm;

  sqlorat((void **)0, &sqlctx, &oraca);
  sqlstm.sqlvsn = 8;
  sqlstm.arrsiz = 4;
  sqlstm.iters = (unsigned long  )1;
  sqlstm.offset = (unsigned short)112;
  sqlstm.cud = sqlcud0;
  sqlstm.sqlest = (unsigned char  *)&sqlca;
  sqlstm.sqlety = (unsigned short)0;
  sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
  if (sqlca.sqlcode < 0) sqlerror();
}


		return FALSE;
	}

	/*변수 세팅.*/
	if(ideptNo == -1)
		deptNo.len = 0;
	deptNo.arr[deptNo.len] = '\0';

	if(ideptOwner == -1)
		deptOwner.len = 0;
	deptOwner.arr[deptOwner.len] = '\0';

	if(ideptTel == -1)
		deptTel.len = 0;
	deptTel.arr[deptTel.len] = '\0';

	/*커서를 닫는다.*/
	/* EXEC SQL CLOSE GET_DEPT_CHECK; */ 

{
 struct sqlexd sqlstm;

 sqlorat((void **)0, &sqlctx, &oraca);
 sqlstm.sqlvsn = 8;
 sqlstm.arrsiz = 4;
 sqlstm.iters = (unsigned long  )1;
 sqlstm.offset = (unsigned short)126;
 sqlstm.cud = sqlcud0;
 sqlstm.sqlest = (unsigned char  *)&sqlca;
 sqlstm.sqlety = (unsigned short)0;
 sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
 if (sqlca.sqlcode < 0) sqlerror();
}



	/*구조체 변수를 세팅*/
	sprintf(dept->DeptNo, "%s",deptNo.arr);
	sprintf(dept->DeptName,  "%s",deptName.arr);
	sprintf(dept->DeptOwner,  "%s",deptOwner.arr);
	sprintf(dept->DeptTel,  "%s",deptTel.arr);

	return TRUE;
}

int GetGoodsData(char* dNo, GoodsData goodsdt[100])
{
	int count; /*총 레코드수를 알기 위한 변수*/

	/*부서코드로 검색하여 자료를 가져와야 하므로*/
	deptNo.len = strlen(dNo);
	strcpy((char*)deptNo.arr,dNo);
	deptNo.arr[deptNo.len] = '\0';
	ideptNo = deptNo.len;

	/* EXEC SQL OPEN GET_GOODS_CHECK; */ 

{
 struct sqlexd sqlstm;

 sqlorat((void **)0, &sqlctx, &oraca);
 sqlstm.sqlvsn = 8;
 sqlstm.arrsiz = 7;
 sqlstm.stmt = sq0004;
 sqlstm.iters = (unsigned long  )1;
 sqlstm.offset = (unsigned short)140;
 sqlstm.cud = sqlcud0;
 sqlstm.sqlest = (unsigned char  *)&sqlca;
 sqlstm.sqlety = (unsigned short)0;
 sqlstm.sqhstv[0] = (unsigned char  *)&goodsNo;
 sqlstm.sqhstl[0] = (unsigned long  )8;
 sqlstm.sqindv[0] = (         short *)0;
 sqlstm.sqharm[0] = (unsigned long )0;
 sqlstm.sqhstv[1] = (unsigned char  *)&goodsName;
 sqlstm.sqhstl[1] = (unsigned long  )23;
 sqlstm.sqindv[1] = (         short *)0;
 sqlstm.sqharm[1] = (unsigned long )0;
 sqlstm.sqhstv[2] = (unsigned char  *)&goodsMoney;
 sqlstm.sqhstl[2] = (unsigned long  )8;
 sqlstm.sqindv[2] = (         short *)0;
 sqlstm.sqharm[2] = (unsigned long )0;
 sqlstm.sqhstv[3] = (unsigned char  *)&stored;
 sqlstm.sqhstl[3] = (unsigned long  )8;
 sqlstm.sqindv[3] = (         short *)0;
 sqlstm.sqharm[3] = (unsigned long )0;
 sqlstm.sqhstv[4] = (unsigned char  *)&orQuntity;
 sqlstm.sqhstl[4] = (unsigned long  )8;
 sqlstm.sqindv[4] = (         short *)0;
 sqlstm.sqharm[4] = (unsigned long )0;
 sqlstm.sqhstv[5] = (unsigned char  *)&money;
 sqlstm.sqhstl[5] = (unsigned long  )8;
 sqlstm.sqindv[5] = (         short *)0;
 sqlstm.sqharm[5] = (unsigned long )0;
 sqlstm.sqhstv[6] = (unsigned char  *)&deptNo;
 sqlstm.sqhstl[6] = (unsigned long  )8;
 sqlstm.sqindv[6] = (         short *)0;
 sqlstm.sqharm[6] = (unsigned long )0;
 sqlstm.sqphsv = sqlstm.sqhstv;
 sqlstm.sqphsl = sqlstm.sqhstl;
 sqlstm.sqpind = sqlstm.sqindv;
 sqlstm.sqparm = sqlstm.sqharm;
 sqlstm.sqparc = sqlstm.sqharc;
 sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
 if (sqlca.sqlcode < 0) sqlerror();
}


	/* EXEC SQL WHENEVER NOT FOUND CONTINUE; */ 

	
	/* EXEC SQL FETCH GET_GOODS_CHECK
	INTO :goodsNo:igoodsNo, :goodsName:igoodsName, :goodsMoney, :stored, :orQuntity, :money; */ 

{
 struct sqlexd sqlstm;

 sqlorat((void **)0, &sqlctx, &oraca);
 sqlstm.sqlvsn = 8;
 sqlstm.arrsiz = 7;
 sqlstm.iters = (unsigned long  )1;
 sqlstm.offset = (unsigned short)182;
 sqlstm.cud = sqlcud0;
 sqlstm.sqlest = (unsigned char  *)&sqlca;
 sqlstm.sqlety = (unsigned short)0;
 sqlstm.sqhstv[0] = (unsigned char  *)&goodsNo;
 sqlstm.sqhstl[0] = (unsigned long  )8;
 sqlstm.sqindv[0] = (         short *)&igoodsNo;
 sqlstm.sqharm[0] = (unsigned long )0;
 sqlstm.sqhstv[1] = (unsigned char  *)&goodsName;
 sqlstm.sqhstl[1] = (unsigned long  )23;
 sqlstm.sqindv[1] = (         short *)&igoodsName;
 sqlstm.sqharm[1] = (unsigned long )0;
 sqlstm.sqhstv[2] = (unsigned char  *)&goodsMoney;
 sqlstm.sqhstl[2] = (unsigned long  )8;
 sqlstm.sqindv[2] = (         short *)0;
 sqlstm.sqharm[2] = (unsigned long )0;
 sqlstm.sqhstv[3] = (unsigned char  *)&stored;
 sqlstm.sqhstl[3] = (unsigned long  )8;
 sqlstm.sqindv[3] = (         short *)0;
 sqlstm.sqharm[3] = (unsigned long )0;
 sqlstm.sqhstv[4] = (unsigned char  *)&orQuntity;
 sqlstm.sqhstl[4] = (unsigned long  )8;
 sqlstm.sqindv[4] = (         short *)0;
 sqlstm.sqharm[4] = (unsigned long )0;
 sqlstm.sqhstv[5] = (unsigned char  *)&money;
 sqlstm.sqhstl[5] = (unsigned long  )8;
 sqlstm.sqindv[5] = (         short *)0;
 sqlstm.sqharm[5] = (unsigned long )0;
 sqlstm.sqphsv = sqlstm.sqhstv;
 sqlstm.sqphsl = sqlstm.sqhstl;
 sqlstm.sqpind = sqlstm.sqindv;
 sqlstm.sqparm = sqlstm.sqharm;
 sqlstm.sqparc = sqlstm.sqharc;
 sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
 if (sqlca.sqlcode < 0) sqlerror();
}



	/*데이터가 없을시 에러 처리*/
	if(sqlca.sqlcode == 1403)
	{
		/* EXEC SQL CLOSE GET_GOODS_CHECK; */ 

{
  struct sqlexd sqlstm;

  sqlorat((void **)0, &sqlctx, &oraca);
  sqlstm.sqlvsn = 8;
  sqlstm.arrsiz = 7;
  sqlstm.iters = (unsigned long  )1;
  sqlstm.offset = (unsigned short)220;
  sqlstm.cud = sqlcud0;
  sqlstm.sqlest = (unsigned char  *)&sqlca;
  sqlstm.sqlety = (unsigned short)0;
  sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
  if (sqlca.sqlcode < 0) sqlerror();
}


		return 0;
	}
	/*그외의 에러시 에러코드 리턴*/
	if(sqlca.sqlcode != 0)
	{
		sqlerror();
		/* EXEC SQL CLOSE GET_GOODS_CHECK; */ 

{
  struct sqlexd sqlstm;

  sqlorat((void **)0, &sqlctx, &oraca);
  sqlstm.sqlvsn = 8;
  sqlstm.arrsiz = 7;
  sqlstm.iters = (unsigned long  )1;
  sqlstm.offset = (unsigned short)234;
  sqlstm.cud = sqlcud0;
  sqlstm.sqlest = (unsigned char  *)&sqlca;
  sqlstm.sqlety = (unsigned short)0;
  sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
  if (sqlca.sqlcode < 0) sqlerror();
}


		return 0;
	}

	count =0;
	/*루프를 돌면서 구조체 변수에 레코드셋의 데이터를 넣어준다.*/
	while(1)
	{
		if(sqlca.sqlcode == 1403)
			break;
		/*그외의 에러시 에러코드 리턴*/
		if(sqlca.sqlcode != 0)
		{
			sqlerror();
			/* EXEC SQL CLOSE GET_GOODS_CHECK; */ 

{
   struct sqlexd sqlstm;

   sqlorat((void **)0, &sqlctx, &oraca);
   sqlstm.sqlvsn = 8;
   sqlstm.arrsiz = 7;
   sqlstm.iters = (unsigned long  )1;
   sqlstm.offset = (unsigned short)248;
   sqlstm.cud = sqlcud0;
   sqlstm.sqlest = (unsigned char  *)&sqlca;
   sqlstm.sqlety = (unsigned short)0;
   sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
   if (sqlca.sqlcode < 0) sqlerror();
}


			return FALSE;
		}
		
		if(igoodsNo == -1)
			goodsNo.len = 0;
		goodsNo.arr[goodsNo.len] = '\0';

		if(igoodsName == -1)
			goodsName.len = 0;
		goodsName.arr[goodsName.len] = '\0';

		sprintf(goodsdt[count].GoodsNo,"%s",goodsNo.arr);
		sprintf(goodsdt[count].GoodsName,"%s",goodsName.arr);
		goodsdt[count].GoodsMoney = goodsMoney;
		goodsdt[count].stored = stored;
		goodsdt[count].orQuntity = orQuntity;
		goodsdt[count].money = money;
		
		/* EXEC SQL FETCH GET_GOODS_CHECK
		INTO :goodsNo:igoodsNo, :goodsName:igoodsName, :goodsMoney, :stored, :orQuntity, :money; */ 

{
  struct sqlexd sqlstm;

  sqlorat((void **)0, &sqlctx, &oraca);
  sqlstm.sqlvsn = 8;
  sqlstm.arrsiz = 7;
  sqlstm.iters = (unsigned long  )1;
  sqlstm.offset = (unsigned short)262;
  sqlstm.cud = sqlcud0;
  sqlstm.sqlest = (unsigned char  *)&sqlca;
  sqlstm.sqlety = (unsigned short)0;
  sqlstm.sqhstv[0] = (unsigned char  *)&goodsNo;
  sqlstm.sqhstl[0] = (unsigned long  )8;
  sqlstm.sqindv[0] = (         short *)&igoodsNo;
  sqlstm.sqharm[0] = (unsigned long )0;
  sqlstm.sqhstv[1] = (unsigned char  *)&goodsName;
  sqlstm.sqhstl[1] = (unsigned long  )23;
  sqlstm.sqindv[1] = (         short *)&igoodsName;
  sqlstm.sqharm[1] = (unsigned long )0;
  sqlstm.sqhstv[2] = (unsigned char  *)&goodsMoney;
  sqlstm.sqhstl[2] = (unsigned long  )8;
  sqlstm.sqindv[2] = (         short *)0;
  sqlstm.sqharm[2] = (unsigned long )0;
  sqlstm.sqhstv[3] = (unsigned char  *)&stored;
  sqlstm.sqhstl[3] = (unsigned long  )8;
  sqlstm.sqindv[3] = (         short *)0;
  sqlstm.sqharm[3] = (unsigned long )0;
  sqlstm.sqhstv[4] = (unsigned char  *)&orQuntity;
  sqlstm.sqhstl[4] = (unsigned long  )8;
  sqlstm.sqindv[4] = (         short *)0;
  sqlstm.sqharm[4] = (unsigned long )0;
  sqlstm.sqhstv[5] = (unsigned char  *)&money;
  sqlstm.sqhstl[5] = (unsigned long  )8;
  sqlstm.sqindv[5] = (         short *)0;
  sqlstm.sqharm[5] = (unsigned long )0;
  sqlstm.sqphsv = sqlstm.sqhstv;
  sqlstm.sqphsl = sqlstm.sqhstl;
  sqlstm.sqpind = sqlstm.sqindv;
  sqlstm.sqparm = sqlstm.sqharm;
  sqlstm.sqparc = sqlstm.sqharc;
  sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
  if (sqlca.sqlcode < 0) sqlerror();
}



		count++;
	}

	/* EXEC SQL CLOSE GET_GOODS_CHECK; */ 

{
 struct sqlexd sqlstm;

 sqlorat((void **)0, &sqlctx, &oraca);
 sqlstm.sqlvsn = 8;
 sqlstm.arrsiz = 7;
 sqlstm.iters = (unsigned long  )1;
 sqlstm.offset = (unsigned short)300;
 sqlstm.cud = sqlcud0;
 sqlstm.sqlest = (unsigned char  *)&sqlca;
 sqlstm.sqlety = (unsigned short)0;
 sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
 if (sqlca.sqlcode < 0) sqlerror();
}



	return count;
}

BOOL AppendDeptData(DeptData* dept)
{
	deptNo.len = strlen(dept->DeptNo);
	sprintf((char*)deptNo.arr, "%s", dept->DeptNo);
	deptNo.arr[deptNo.len] = '\0';

	deptOwner.len = strlen(dept->DeptOwner);
	sprintf((char*)deptOwner.arr, "%s", dept->DeptOwner);
	deptOwner.arr[deptOwner.len] = '\0';

	deptName.len = strlen(dept->DeptName);
	sprintf((char*)deptName.arr, "%s", dept->DeptName);
	deptName.arr[deptName.len] = '\0';

	deptTel.len = strlen(dept->DeptTel);
	sprintf((char*)deptTel.arr, "%s", dept->DeptTel);
	deptTel.arr[deptTel.len] = '\0';

	/*SQL문의 INSERT문 사용*/
	/* EXEC SQL INSERT INTO 
		 TDEPT(DEPT_NO, DEPT_OWNER, DEPT_NAME, DEPT_TEL)
	   	 VALUES
		 (:deptNo, :deptOwner, :deptName, :deptTel); */ 

{
 struct sqlexd sqlstm;

 sqlorat((void **)0, &sqlctx, &oraca);
 sqlstm.sqlvsn = 8;
 sqlstm.arrsiz = 7;
 sqlstm.stmt = "insert into TDEPT(DEPT_NO,DEPT_OWNER,DEPT_NAME,DEPT_TEL) va\
lues (:b0,:b1,:b2,:b3)";
 sqlstm.iters = (unsigned long  )1;
 sqlstm.offset = (unsigned short)314;
 sqlstm.cud = sqlcud0;
 sqlstm.sqlest = (unsigned char  *)&sqlca;
 sqlstm.sqlety = (unsigned short)0;
 sqlstm.sqhstv[0] = (unsigned char  *)&deptNo;
 sqlstm.sqhstl[0] = (unsigned long  )8;
 sqlstm.sqindv[0] = (         short *)0;
 sqlstm.sqharm[0] = (unsigned long )0;
 sqlstm.sqhstv[1] = (unsigned char  *)&deptOwner;
 sqlstm.sqhstl[1] = (unsigned long  )33;
 sqlstm.sqindv[1] = (         short *)0;
 sqlstm.sqharm[1] = (unsigned long )0;
 sqlstm.sqhstv[2] = (unsigned char  *)&deptName;
 sqlstm.sqhstl[2] = (unsigned long  )23;
 sqlstm.sqindv[2] = (         short *)0;
 sqlstm.sqharm[2] = (unsigned long )0;
 sqlstm.sqhstv[3] = (unsigned char  *)&deptTel;
 sqlstm.sqhstl[3] = (unsigned long  )23;
 sqlstm.sqindv[3] = (         short *)0;
 sqlstm.sqharm[3] = (unsigned long )0;
 sqlstm.sqphsv = sqlstm.sqhstv;
 sqlstm.sqphsl = sqlstm.sqhstl;
 sqlstm.sqpind = sqlstm.sqindv;
 sqlstm.sqparm = sqlstm.sqharm;
 sqlstm.sqparc = sqlstm.sqharc;
 sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
 if (sqlca.sqlcode < 0) sqlerror();
}



	if(sqlca.sqlcode != 0)
	{
		sqlerror();
		/*실행이 안되면 Rollback을*/
		/* EXEC SQL ROLLBACK; */ 

{
  struct sqlexd sqlstm;

  sqlorat((void **)0, &sqlctx, &oraca);
  sqlstm.sqlvsn = 8;
  sqlstm.arrsiz = 7;
  sqlstm.iters = (unsigned long  )1;
  sqlstm.offset = (unsigned short)344;
  sqlstm.cud = sqlcud0;
  sqlstm.sqlest = (unsigned char  *)&sqlca;
  sqlstm.sqlety = (unsigned short)0;
  sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
  if (sqlca.sqlcode < 0) sqlerror();
}


		return FALSE;
	}
	/*실행이 잘 되면 Commit을*/
	/* EXEC SQL COMMIT; */ 

{
 struct sqlexd sqlstm;

 sqlorat((void **)0, &sqlctx, &oraca);
 sqlstm.sqlvsn = 8;
 sqlstm.arrsiz = 7;
 sqlstm.iters = (unsigned long  )1;
 sqlstm.offset = (unsigned short)358;
 sqlstm.cud = sqlcud0;
 sqlstm.sqlest = (unsigned char  *)&sqlca;
 sqlstm.sqlety = (unsigned short)0;
 sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
 if (sqlca.sqlcode < 0) sqlerror();
}



	return TRUE;
}

BOOL EditDeptData(DeptData* dept)
{
	deptNo.len = strlen(dept->DeptNo);
	sprintf((char*)deptNo.arr, "%s", dept->DeptNo);
	deptNo.arr[deptNo.len] = '\0';

	deptOwner.len = strlen(dept->DeptOwner);
	sprintf((char*)deptOwner.arr, "%s", dept->DeptOwner);
	deptOwner.arr[deptOwner.len] = '\0';

	deptName.len = strlen(dept->DeptName);
	sprintf((char*)deptName.arr, "%s", dept->DeptName);
	deptName.arr[deptName.len] = '\0';

	deptTel.len = strlen(dept->DeptTel);
	sprintf((char*)deptTel.arr, "%s", dept->DeptTel);
	deptTel.arr[deptTel.len] = '\0';

	/* EXEC SQL UPDATE TDEPT
		SET DEPT_OWNER = :deptOwner, 
			DEPT_NAME = :deptName, 
			DEPT_TEL = :deptTel
	   	WHERE DEPT_NO = :deptNo; */ 

{
 struct sqlexd sqlstm;

 sqlorat((void **)0, &sqlctx, &oraca);
 sqlstm.sqlvsn = 8;
 sqlstm.arrsiz = 7;
 sqlstm.stmt = "update TDEPT  set DEPT_OWNER=:b0,DEPT_NAME=:b1,DEPT_TEL=:b2\
 where DEPT_NO=:b3";
 sqlstm.iters = (unsigned long  )1;
 sqlstm.offset = (unsigned short)372;
 sqlstm.cud = sqlcud0;
 sqlstm.sqlest = (unsigned char  *)&sqlca;
 sqlstm.sqlety = (unsigned short)0;
 sqlstm.sqhstv[0] = (unsigned char  *)&deptOwner;
 sqlstm.sqhstl[0] = (unsigned long  )33;
 sqlstm.sqindv[0] = (         short *)0;
 sqlstm.sqharm[0] = (unsigned long )0;
 sqlstm.sqhstv[1] = (unsigned char  *)&deptName;
 sqlstm.sqhstl[1] = (unsigned long  )23;
 sqlstm.sqindv[1] = (         short *)0;
 sqlstm.sqharm[1] = (unsigned long )0;
 sqlstm.sqhstv[2] = (unsigned char  *)&deptTel;
 sqlstm.sqhstl[2] = (unsigned long  )23;
 sqlstm.sqindv[2] = (         short *)0;
 sqlstm.sqharm[2] = (unsigned long )0;
 sqlstm.sqhstv[3] = (unsigned char  *)&deptNo;
 sqlstm.sqhstl[3] = (unsigned long  )8;
 sqlstm.sqindv[3] = (         short *)0;
 sqlstm.sqharm[3] = (unsigned long )0;
 sqlstm.sqphsv = sqlstm.sqhstv;
 sqlstm.sqphsl = sqlstm.sqhstl;
 sqlstm.sqpind = sqlstm.sqindv;
 sqlstm.sqparm = sqlstm.sqharm;
 sqlstm.sqparc = sqlstm.sqharc;
 sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
 if (sqlca.sqlcode < 0) sqlerror();
}



	if(sqlca.sqlcode != 0)
	{
		sqlerror();
		/* EXEC SQL ROLLBACK; */ 

{
  struct sqlexd sqlstm;

  sqlorat((void **)0, &sqlctx, &oraca);
  sqlstm.sqlvsn = 8;
  sqlstm.arrsiz = 7;
  sqlstm.iters = (unsigned long  )1;
  sqlstm.offset = (unsigned short)402;
  sqlstm.cud = sqlcud0;
  sqlstm.sqlest = (unsigned char  *)&sqlca;
  sqlstm.sqlety = (unsigned short)0;
  sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
  if (sqlca.sqlcode < 0) sqlerror();
}


		return FALSE;
	}

	/* EXEC SQL COMMIT; */ 

{
 struct sqlexd sqlstm;

 sqlorat((void **)0, &sqlctx, &oraca);
 sqlstm.sqlvsn = 8;
 sqlstm.arrsiz = 7;
 sqlstm.iters = (unsigned long  )1;
 sqlstm.offset = (unsigned short)416;
 sqlstm.cud = sqlcud0;
 sqlstm.sqlest = (unsigned char  *)&sqlca;
 sqlstm.sqlety = (unsigned short)0;
 sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
 if (sqlca.sqlcode < 0) sqlerror();
}



	return TRUE;
}

BOOL DeleteDeptData(char* dNo)
{
	deptNo.len = strlen(dNo);
	sprintf((char*)deptNo.arr, "%s", dNo);
	deptNo.arr[deptNo.len] = '\0';

	/* EXEC SQL DELETE TDEPT
		WHERE DEPT_NO = :deptNo; */ 

{
 struct sqlexd sqlstm;

 sqlorat((void **)0, &sqlctx, &oraca);
 sqlstm.sqlvsn = 8;
 sqlstm.arrsiz = 7;
 sqlstm.stmt = "delete from TDEPT  where DEPT_NO=:b0";
 sqlstm.iters = (unsigned long  )1;
 sqlstm.offset = (unsigned short)430;
 sqlstm.cud = sqlcud0;
 sqlstm.sqlest = (unsigned char  *)&sqlca;
 sqlstm.sqlety = (unsigned short)0;
 sqlstm.sqhstv[0] = (unsigned char  *)&deptNo;
 sqlstm.sqhstl[0] = (unsigned long  )8;
 sqlstm.sqindv[0] = (         short *)0;
 sqlstm.sqharm[0] = (unsigned long )0;
 sqlstm.sqphsv = sqlstm.sqhstv;
 sqlstm.sqphsl = sqlstm.sqhstl;
 sqlstm.sqpind = sqlstm.sqindv;
 sqlstm.sqparm = sqlstm.sqharm;
 sqlstm.sqparc = sqlstm.sqharc;
 sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
 if (sqlca.sqlcode < 0) sqlerror();
}



	if(sqlca.sqlcode != 0)
	{
		sqlerror();
		/* EXEC SQL ROLLBACK; */ 

{
  struct sqlexd sqlstm;

  sqlorat((void **)0, &sqlctx, &oraca);
  sqlstm.sqlvsn = 8;
  sqlstm.arrsiz = 7;
  sqlstm.iters = (unsigned long  )1;
  sqlstm.offset = (unsigned short)448;
  sqlstm.cud = sqlcud0;
  sqlstm.sqlest = (unsigned char  *)&sqlca;
  sqlstm.sqlety = (unsigned short)0;
  sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
  if (sqlca.sqlcode < 0) sqlerror();
}


		return FALSE;
	}

	/* EXEC SQL COMMIT; */ 

{
 struct sqlexd sqlstm;

 sqlorat((void **)0, &sqlctx, &oraca);
 sqlstm.sqlvsn = 8;
 sqlstm.arrsiz = 7;
 sqlstm.iters = (unsigned long  )1;
 sqlstm.offset = (unsigned short)462;
 sqlstm.cud = sqlcud0;
 sqlstm.sqlest = (unsigned char  *)&sqlca;
 sqlstm.sqlety = (unsigned short)0;
 sqlcxt((void **)0, &sqlctx, &sqlstm, &sqlfpn);
 if (sqlca.sqlcode < 0) sqlerror();
}



	return TRUE;
}

void sqlerror()
{
	char temp[1024];
	sprintf(temp, "%s", sqlca.sqlerrm.sqlerrmc);
	AfxMessageBox(temp);
}