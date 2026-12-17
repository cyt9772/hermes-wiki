// DBConnect.cpp : Defines the initialization routines for the DLL.
//

#include "stdafx.h"
#include "DBConnect.h"
#include "ConnectDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

//
//	Note!
//
//		If this DLL is dynamically linked against the MFC
//		DLLs, any functions exported from this DLL which
//		call into MFC must have the AFX_MANAGE_STATE macro
//		added at the very beginning of the function.
//
//		For example:
//
//		extern "C" BOOL PASCAL EXPORT ExportedFunction()
//		{
//			AFX_MANAGE_STATE(AfxGetStaticModuleState());
//			// normal function body here
//		}
//
//		It is very important that this macro appear in each
//		function, prior to any calls into MFC.  This means that
//		it must appear as the first statement within the 
//		function, even before any object variable declarations
//		as their constructors may generate calls into the MFC
//		DLL.
//
//		Please see MFC Technical Notes 33 and 58 for additional
//		details.
//

/////////////////////////////////////////////////////////////////////////////
// CDBConnectApp

BEGIN_MESSAGE_MAP(CDBConnectApp, CWinApp)
	//{{AFX_MSG_MAP(CDBConnectApp)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDBConnectApp construction

CDBConnectApp::CDBConnectApp()
{
	// TODO: add construction code here,
	// Place all significant initialization in InitInstance
}

/////////////////////////////////////////////////////////////////////////////
// The one and only CDBConnectApp object

CDBConnectApp theApp;

BOOL CDBConnectApp::InitInstance() 
{
	// TODO: Add your specialized code here and/or call the base class
	AfxMessageBox("프로세스 실행");
	return CWinApp::InitInstance();
}

int CDBConnectApp::ExitInstance() 
{
	// TODO: Add your specialized code here and/or call the base class
	AfxMessageBox("프로세스 종료");
	return CWinApp::ExitInstance();
}

//오라클 헤더 포함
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
	   char  filnam[30];
};
static const struct sqlcxp sqlfpn =
{
    29,
    "d:\\books\\dbconnect\\connect.pc"
};


static const unsigned long sqlctx = 903322681;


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
   unsigned char    *sqhstv[3];
   unsigned long    sqhstl[3];
	    short   *sqindv[3];
   unsigned long    sqharm[3];
   unsigned long     *sqharc[3];
} sqlstm = {8,3};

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

typedef struct { unsigned short len; unsigned char arr[1]; } VARCHAR;
typedef struct { unsigned short len; unsigned char arr[1]; } varchar;

#define SQLCODE sqlca.sqlcode

/* cud (compilation unit data) array */
static const short sqlcud0[] =
{8,4130,
2,0,0,1,0,0,27,33,0,3,3,0,1,0,1,9,0,0,1,9,0,0,1,9,0,0,
28,0,0,2,0,0,30,46,0,0,0,0,1,0,
};


#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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

//오라클 헤더 끝

void sqlerror(void);

//오라클 변수 선언
/* EXEC SQL BEGIN DECLARE SECTION; */ 

	/* VARCHAR username[7]; */ 
struct { unsigned short len; unsigned char arr[7]; } username;

	/* VARCHAR password[7]; */ 
struct { unsigned short len; unsigned char arr[7]; } password;

	/* VARCHAR sqlnetalias[9]; */ 
struct { unsigned short len; unsigned char arr[9]; } sqlnetalias;

/* EXEC SQL END DECLARE SECTION; */ 

//오라클 변수 선언 끝

CWnd* pHan;

BOOL DBConnect(CWnd* pHandle)
{
	AFX_MANAGE_STATE(AfxGetStaticModuleState());

	pHan = pHandle;
	CConnectDlg cDlg(pHan);

	if(cDlg.DoModal() == IDOK)
	{
		strcpy((char*)username.arr, cDlg.m_strUser.GetBuffer(cDlg.m_strUser.GetLength()));
		username.len = strlen((char*)username.arr);
		strcpy((char*)password.arr, cDlg.m_strPasswd.GetBuffer(cDlg.m_strPasswd.GetLength()));
		password.len = strlen((char*)password.arr);
		strcpy((char*)sqlnetalias.arr, cDlg.m_strAlias.GetBuffer(cDlg.m_strAlias.GetLength()));
		sqlnetalias.len = strlen((char*)sqlnetalias.arr);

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
  if (sqlca.sqlcode < 0) {sqlerror(); return 0;}
}



		if(sqlca.sqlcode != 0)
		{
			delete cDlg;
			return 0;
		}
		delete cDlg;
		return 1;
	}
	else
	{
		delete cDlg;
		return 0;
	}
}

BOOL DBDisConnect()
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
		return 0;
	return 1;
}

void sqlerror()
{
	CString errorStr;
	errorStr.Format("%s", sqlca.sqlerrm.sqlerrmc);
	pHan->MessageBox(errorStr);
}
