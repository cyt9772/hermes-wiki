// Machine generated IDispatch wrapper class(es) created with ClassWizard

#include "stdafx.h"
#include "calcserver.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif



/////////////////////////////////////////////////////////////////////////////
// ICalculator properties

/////////////////////////////////////////////////////////////////////////////
// ICalculator operations

long ICalculator::Add(long a, long b)
{
	long result;
	static BYTE parms[] =
		VTS_I4 VTS_I4;
	InvokeHelper(0x1, DISPATCH_METHOD, VT_I4, (void*)&result, parms,
		a, b);
	return result;
}

long ICalculator::Sub(long a, long b)
{
	long result;
	static BYTE parms[] =
		VTS_I4 VTS_I4;
	InvokeHelper(0x2, DISPATCH_METHOD, VT_I4, (void*)&result, parms,
		a, b);
	return result;
}
