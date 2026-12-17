// CircleProp.cpp : Implementation of CCircleProp
#include "stdafx.h"
#include "ATLCircle.h"
#include "CircleProp.h"

/////////////////////////////////////////////////////////////////////////////
// CCircleProp

STDMETHODIMP CCircleProp::Apply(void)
{
	USES_CONVERSION;

	ATLTRACE(_T("CCircleProp::Apply\n"));
	for (UINT i = 0; i < m_nObjects; i++)
	{
		TCHAR szCaption[100];
		CComBSTR bstrCaption;
		GetDlgItemText(IDC_EDIT1, szCaption, sizeof(szCaption));
		bstrCaption = T2OLE(szCaption);

		ICircleCtrl* pCirc;
		m_ppUnk[i]->QueryInterface(__uuidof(ICircleCtrl), (void**)&pCirc);
		pCirc->put_Caption(bstrCaption);
		pCirc->Release();
	}
	m_bDirty = FALSE;
	return S_OK;
}
