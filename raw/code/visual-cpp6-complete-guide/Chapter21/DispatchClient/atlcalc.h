// Machine generated IDispatch wrapper class(es) created with ClassWizard
/////////////////////////////////////////////////////////////////////////////
// ICalculator wrapper class

class ICalculator : public COleDispatchDriver
{
public:
	ICalculator() {}		// Calls COleDispatchDriver default constructor
	ICalculator(LPDISPATCH pDispatch) : COleDispatchDriver(pDispatch) {}
	ICalculator(const ICalculator& dispatchSrc) : COleDispatchDriver(dispatchSrc) {}

// Attributes
public:

// Operations
public:
	long Add(long a, long b);
	long Sub(long a, long b);
};
