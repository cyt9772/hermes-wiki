// Machine generated IDispatch wrapper class(es) created with ClassWizard
/////////////////////////////////////////////////////////////////////////////
// CAtlServer wrapper class

class CAtlServer : public COleDispatchDriver
{
public:
	CAtlServer() {}		// Calls COleDispatchDriver default constructor
	CAtlServer(LPDISPATCH pDispatch) : COleDispatchDriver(pDispatch) {}
	CAtlServer(const CAtlServer& dispatchSrc) : COleDispatchDriver(dispatchSrc) {}

// Attributes
public:

// Operations
public:
	CString GetUserCheck();
	void SetUserCheck(LPCTSTR lpszNewValue);
};
