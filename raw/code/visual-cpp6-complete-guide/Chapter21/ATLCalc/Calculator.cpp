// Calculator.cpp : Implementation of CCalculator
#include "stdafx.h"
#include "ATLCalc.h"
#include "Calculator.h"

/////////////////////////////////////////////////////////////////////////////
// CCalculator


STDMETHODIMP CCalculator::Add(long a, long b, long *c)
{
	*c = a + b;
	return S_OK;
}

STDMETHODIMP CCalculator::Sub(long a, long b, long *c)
{
	*c = a - b;
	return S_OK;
}
