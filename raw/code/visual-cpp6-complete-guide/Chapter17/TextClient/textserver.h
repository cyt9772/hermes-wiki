// Machine generated IDispatch wrapper class(es) created with ClassWizard
/////////////////////////////////////////////////////////////////////////////
// ITextServer wrapper class

class ITextServer : public COleDispatchDriver
{
public:
	ITextServer() {}		// Calls COleDispatchDriver default constructor
	ITextServer(LPDISPATCH pDispatch) : COleDispatchDriver(pDispatch) {}
	ITextServer(const ITextServer& dispatchSrc) : COleDispatchDriver(dispatchSrc) {}

// Attributes
public:
	CString GetAutoText();
	void SetAutoText(LPCTSTR);
	long GetX();
	void SetX(long);
	long GetY();
	void SetY(long);

// Operations
public:
	void ShowWindow();
};
