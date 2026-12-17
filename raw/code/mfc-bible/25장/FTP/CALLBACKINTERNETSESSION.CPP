// CallbackInternetSession.cpp : implementation file
//
#include "stdafx.h"
#include "CallbackInternetSession.h"
#include "FtpDlg.h"

void CCallbackInternetSession::OnStatusCallback(DWORD dwContext,DWORD dwInternalStatus,
		LPVOID lpvStatusInformation,DWORD dwStatusInformationLength)
{
	CString str;

	if(m_pFtpDlg) // 메인 다이얼로그가 있으면
	{
		switch(dwInternalStatus)
		{
		case INTERNET_STATUS_RESOLVING_NAME:
			str.Format("10:Name=%s",lpvStatusInformation);
			break;
		case INTERNET_STATUS_NAME_RESOLVED:
			str.Format("11:IP=%s",(LPCTSTR)lpvStatusInformation);
			break;
		case INTERNET_STATUS_CONNECTING_TO_SERVER:
			str="서버에 연결중...";
			str.Format("20:IP=%s",(LPCTSTR)lpvStatusInformation);
			break;
		case INTERNET_STATUS_CONNECTED_TO_SERVER:
			str="서버에 연결 완료";
			break;
		case INTERNET_STATUS_SENDING_REQUEST:
			str="Sending the information request to the server.";
			break;
		case INTERNET_STATUS_REQUEST_SENT:
			str="31:Successfully sent the information request to the server.";
			break;
		case INTERNET_STATUS_RECEIVING_RESPONSE:
			str="40:...Waiting for the server to respond to a request.";
			break;
		case INTERNET_STATUS_RESPONSE_RECEIVED:
			str="41:Successfully received a response from the server.";
			break;
		case INTERNET_STATUS_CLOSING_CONNECTION:
			str="50:Closing the connection to the server.";
			break;
		case INTERNET_STATUS_CONNECTION_CLOSED:
			str="51:Successfully closed the connection to the server.";
			break;
		case INTERNET_STATUS_HANDLE_CREATED:
			str="60:It has created the new handle.";
			break;
		case INTERNET_STATUS_HANDLE_CLOSING:
			str="70:Successfully terminated this handle value.";
			break;
		case INTERNET_STATUS_REQUEST_COMPLETE:
			str="100:Successfully completed the asynchronous operation.";
			break;
		}

		m_pFtpDlg->StatusList(str);
	}

}
