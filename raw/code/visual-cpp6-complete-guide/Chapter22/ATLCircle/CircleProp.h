// CircleProp.h : Declaration of the CCircleProp

#ifndef __CIRCLEPROP_H_
#define __CIRCLEPROP_H_

#include "resource.h"       // main symbols

EXTERN_C const CLSID CLSID_CircleProp;

/////////////////////////////////////////////////////////////////////////////
// CCircleProp
class ATL_NO_VTABLE CCircleProp :
	public CComObjectRootEx<CComSingleThreadModel>,
	public CComCoClass<CCircleProp, &CLSID_CircleProp>,
	public IPropertyPageImpl<CCircleProp>,
	public CDialogImpl<CCircleProp>
{
public:
	CCircleProp() 
	{
		m_dwTitleID = IDS_TITLECircleProp;
		m_dwHelpFileID = IDS_HELPFILECircleProp;
		m_dwDocStringID = IDS_DOCSTRINGCircleProp;
	}

	enum {IDD = IDD_CIRCLEPROP};

DECLARE_REGISTRY_RESOURCEID(IDR_CIRCLEPROP)

DECLARE_PROTECT_FINAL_CONSTRUCT()

BEGIN_COM_MAP(CCircleProp) 
	COM_INTERFACE_ENTRY(IPropertyPage)
END_COM_MAP()

BEGIN_MSG_MAP(CCircleProp)
	CHAIN_MSG_MAP(IPropertyPageImpl<CCircleProp>)
	MESSAGE_HANDLER(WM_INITDIALOG, OnInitDialog)
	COMMAND_HANDLER(IDC_EDIT1, EN_CHANGE, OnChangeEdit1)
END_MSG_MAP()
// Handler prototypes:
//  LRESULT MessageHandler(UINT uMsg, WPARAM wParam, LPARAM lParam, BOOL& bHandled);
//  LRESULT CommandHandler(WORD wNotifyCode, WORD wID, HWND hWndCtl, BOOL& bHandled);
//  LRESULT NotifyHandler(int idCtrl, LPNMHDR pnmh, BOOL& bHandled);

	STDMETHOD (Apply)(void);
	LRESULT OnInitDialog(UINT uMsg, WPARAM wParam, LPARAM lParam, BOOL& bHandled)
	{
		USES_CONVERSION;

		for (UINT i = 0; i < m_nObjects; i++)
		{
			CComBSTR bstrCaption;

			ICircleCtrl* pCirc;
			m_ppUnk[i]->QueryInterface(__uuidof(ICircleCtrl), (void**)&pCirc);
			pCirc->get_Caption(&bstrCaption);
			pCirc->Release();

			SetDlgItemText(IDC_EDIT1, OLE2T(bstrCaption));
		}
		return 0;
	}
	LRESULT OnChangeEdit1(WORD wNotifyCode, WORD wID, HWND hWndCtl, BOOL& bHandled)
	{
		SetDirty(TRUE);
		return 0;
	}
};

#endif //__CIRCLEPROP_H_
