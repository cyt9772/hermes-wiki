
#ifndef __CALLBACK_H__
#define __CALLBACK_H__

#include "AfxInet.h"
class CFtpDlg;

class CCallbackInternetSession : public CInternetSession
{
// Attributes
public:
	CFtpDlg* m_pFtpDlg;
	void SetFtpPtr(CFtpDlg* pFtp) { m_pFtpDlg = pFtp; }

	CCallbackInternetSession(LPCTSTR pstrAgent=NULL,
		DWORD dwContext=1,
		DWORD dwAccessType=PRE_CONFIG_INTERNET_ACCESS, //INTERNET_OPEN_TYPE_PRECONFIG, 
		LPCTSTR pstrProxyName=NULL,
		LPCTSTR pstrProxyBypass=NULL,
		DWORD dwFlags=0)						//INTERNET_FLAG_ASYNC  
		{
			m_pFtpDlg = NULL; 
			EnableStatusCallback();
		}


protected:
	virtual void OnStatusCallback(DWORD dwContext,DWORD dwInternalStatus,
				LPVOID lpvStatusInformation,DWORD dwStatusInformationLength);

};

#endif
