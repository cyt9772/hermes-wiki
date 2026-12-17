// Machine generated IDispatch wrapper class(es) created with ClassWizard
/////////////////////////////////////////////////////////////////////////////
// IClockServer wrapper class

class IClockServer : public COleDispatchDriver
{
public:
	IClockServer() {}		// Calls COleDispatchDriver default constructor
	IClockServer(LPDISPATCH pDispatch) : COleDispatchDriver(pDispatch) {}
	IClockServer(const IClockServer& dispatchSrc) : COleDispatchDriver(dispatchSrc) {}

// Attributes
public:
	LPDISPATCH GetAppearance();
	void SetAppearance(LPDISPATCH);
	LPDISPATCH GetTimeZone();
	void SetTimeZone(LPDISPATCH);

// Operations
public:
	void ShowWindow();
	void UpdateWindow();
};
/////////////////////////////////////////////////////////////////////////////
// IAppearance wrapper class

class IAppearance : public COleDispatchDriver
{
public:
	IAppearance() {}		// Calls COleDispatchDriver default constructor
	IAppearance(LPDISPATCH pDispatch) : COleDispatchDriver(pDispatch) {}
	IAppearance(const IAppearance& dispatchSrc) : COleDispatchDriver(dispatchSrc) {}

// Attributes
public:

// Operations
public:
	short GetTickness(short index);
	void SetTickness(short index, short nNewValue);
	short GetLength(short index);
	void SetLength(short index, short nNewValue);
	long GetColor(short index);
	void SetColor(short index, long nNewValue);
};
/////////////////////////////////////////////////////////////////////////////
// ITimeZone wrapper class

class ITimeZone : public COleDispatchDriver
{
public:
	ITimeZone() {}		// Calls COleDispatchDriver default constructor
	ITimeZone(LPDISPATCH pDispatch) : COleDispatchDriver(pDispatch) {}
	ITimeZone(const ITimeZone& dispatchSrc) : COleDispatchDriver(dispatchSrc) {}

// Attributes
public:
	CString GetCity();
	void SetCity(LPCTSTR);
	short GetBias();
	void SetBias(short);

// Operations
public:
};
