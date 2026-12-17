// AtlServer.cpp : Implementation of CAtlServer
#include "stdafx.h"
#include "AutoServer.h"
#include "AtlServer.h"
#include <comdef.h>


/////////////////////////////////////////////////////////////////////////////
// CAtlServer

STDMETHODIMP CAtlServer::InterfaceSupportsErrorInfo(REFIID riid)
{
	static const IID* arr[] = 
	{
		&IID_IAtlServer
	};
	for (int i=0; i < sizeof(arr) / sizeof(arr[0]); i++)
	{
		if (InlineIsEqualGUID(*arr[i],riid))
			return S_OK;
	}
	return S_FALSE;
}

STDMETHODIMP CAtlServer::get_UserCheck(BSTR *pVal)
{
	AFX_MANAGE_STATE(AfxGetStaticModuleState())
	//*pVal = _bstr_t(m_UserID);
	*pVal = m_UserID.Copy();
	return S_OK;
}

STDMETHODIMP CAtlServer::put_UserCheck(BSTR newVal)
{
	AFX_MANAGE_STATE(AfxGetStaticModuleState())
	_bstr_t temp = newVal;
	CString strCheck = "kitri"; // 체크할 문자열
	CString str = (char*)temp; // 형변환
	
	if(strCheck == str) // 입력된 값과 체크할 문자열이 일치하는지 판단
	{ 	// 계정이 있는 사용자의 경우 m_UserID에 저장한다.
		m_UserID = newVal; // 클라이언트에서 입력된 값 대입
		AfxMessageBox("OK-좋은 하루 되시기 바랍니다.");
	}
	else
		AfxMessageBox("등록되지 않은 사용자 입니다.");

	return S_OK;
}
