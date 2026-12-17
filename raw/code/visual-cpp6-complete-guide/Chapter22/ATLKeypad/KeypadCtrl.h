// KeypadCtrl.h : Declaration of the CKeypadCtrl

#ifndef __KEYPADCTRL_H_
#define __KEYPADCTRL_H_

#include "resource.h"       // main symbols
#include <atlctl.h>

/////////////////////////////////////////////////////////////////////////////
// CKeypadCtrl
class ATL_NO_VTABLE CKeypadCtrl : 
	public CComObjectRootEx<CComSingleThreadModel>,
	public IDispatchImpl<IKeypadCtrl, &IID_IKeypadCtrl, &LIBID_ATLKEYPADLib>,
	public CComCompositeControl<CKeypadCtrl>,
	public IPersistStreamInitImpl<CKeypadCtrl>,
	public IOleControlImpl<CKeypadCtrl>,
	public IOleObjectImpl<CKeypadCtrl>,
	public IOleInPlaceActiveObjectImpl<CKeypadCtrl>,
	public IViewObjectExImpl<CKeypadCtrl>,
	public IOleInPlaceObjectWindowlessImpl<CKeypadCtrl>,
	public IPersistStorageImpl<CKeypadCtrl>,
	public ISpecifyPropertyPagesImpl<CKeypadCtrl>,
	public IQuickActivateImpl<CKeypadCtrl>,
	public IDataObjectImpl<CKeypadCtrl>,
	public IProvideClassInfo2Impl<&CLSID_KeypadCtrl, NULL, &LIBID_ATLKEYPADLib>,
	public CComCoClass<CKeypadCtrl, &CLSID_KeypadCtrl>
{
public:
	CKeypadCtrl()
	{
		m_bWindowOnly = TRUE;
		CalcExtent(m_sizeExtent);
	}

DECLARE_REGISTRY_RESOURCEID(IDR_KEYPADCTRL)

DECLARE_PROTECT_FINAL_CONSTRUCT()

BEGIN_COM_MAP(CKeypadCtrl)
	COM_INTERFACE_ENTRY(IKeypadCtrl)
	COM_INTERFACE_ENTRY(IDispatch)
	COM_INTERFACE_ENTRY(IViewObjectEx)
	COM_INTERFACE_ENTRY(IViewObject2)
	COM_INTERFACE_ENTRY(IViewObject)
	COM_INTERFACE_ENTRY(IOleInPlaceObjectWindowless)
	COM_INTERFACE_ENTRY(IOleInPlaceObject)
	COM_INTERFACE_ENTRY2(IOleWindow, IOleInPlaceObjectWindowless)
	COM_INTERFACE_ENTRY(IOleInPlaceActiveObject)
	COM_INTERFACE_ENTRY(IOleControl)
	COM_INTERFACE_ENTRY(IOleObject)
	COM_INTERFACE_ENTRY(IPersistStreamInit)
	COM_INTERFACE_ENTRY2(IPersist, IPersistStreamInit)
	COM_INTERFACE_ENTRY(ISpecifyPropertyPages)
	COM_INTERFACE_ENTRY(IQuickActivate)
	COM_INTERFACE_ENTRY(IPersistStorage)
	COM_INTERFACE_ENTRY(IDataObject)
	COM_INTERFACE_ENTRY(IProvideClassInfo)
	COM_INTERFACE_ENTRY(IProvideClassInfo2)
END_COM_MAP()

BEGIN_PROP_MAP(CKeypadCtrl)
	PROP_DATA_ENTRY("_cx", m_sizeExtent.cx, VT_UI4)
	PROP_DATA_ENTRY("_cy", m_sizeExtent.cy, VT_UI4)
	// Example entries
	// PROP_ENTRY("Property Description", dispid, clsid)
	// PROP_PAGE(CLSID_StockColorPage)
END_PROP_MAP()

BEGIN_MSG_MAP(CKeypadCtrl)
	CHAIN_MSG_MAP(CComCompositeControl<CKeypadCtrl>)
	COMMAND_HANDLER(IDC_BUTTON1, BN_CLICKED, OnClickedButton)
	COMMAND_HANDLER(IDC_BUTTON2, BN_CLICKED, OnClickedButton)
	COMMAND_HANDLER(IDC_BUTTON3, BN_CLICKED, OnClickedButton)
	COMMAND_HANDLER(IDC_BUTTON4, BN_CLICKED, OnClickedButton)
	COMMAND_HANDLER(IDC_BUTTON5, BN_CLICKED, OnClickedButton)
	COMMAND_HANDLER(IDC_BUTTON6, BN_CLICKED, OnClickedButton)
	COMMAND_HANDLER(IDC_BUTTON7, BN_CLICKED, OnClickedButton)
	COMMAND_HANDLER(IDC_BUTTON8, BN_CLICKED, OnClickedButton)
	COMMAND_HANDLER(IDC_BUTTON9, BN_CLICKED, OnClickedButton)
	COMMAND_HANDLER(IDC_BUTTON10, BN_CLICKED, OnClickedButton)
	COMMAND_HANDLER(IDC_BUTTON11, BN_CLICKED, OnClickedButton)
	COMMAND_HANDLER(IDC_BUTTON12, BN_CLICKED, OnClickedButton)
END_MSG_MAP()

// Handler prototypes:
//  LRESULT MessageHandler(UINT uMsg, WPARAM wParam, LPARAM lParam, BOOL& bHandled);
//  LRESULT CommandHandler(WORD wNotifyCode, WORD wID, HWND hWndCtl, BOOL& bHandled);
//  LRESULT NotifyHandler(int idCtrl, LPNMHDR pnmh, BOOL& bHandled);

BEGIN_SINK_MAP(CKeypadCtrl)
	//Make sure the Event Handlers have __stdcall calling convention
END_SINK_MAP()

	STDMETHOD(OnAmbientPropertyChange)(DISPID dispid)
	{
		if (dispid == DISPID_AMBIENT_BACKCOLOR)
		{
			SetBackgroundColorFromAmbient();
			FireViewChange();
		}
		return IOleControlImpl<CKeypadCtrl>::OnAmbientPropertyChange(dispid);
	}



// IViewObjectEx
	DECLARE_VIEW_STATUS(0)

// IKeypadCtrl
public:

	enum { IDD = IDD_KEYPADCTRL };
	LRESULT OnClickedButton(WORD wNotifyCode, WORD wID, HWND hWndCtl, 
		BOOL& bHandled)
	{
		TCHAR szEdit[100];
		GetDlgItemText(IDC_EDIT1, szEdit, sizeof(szEdit));

		// 숫자키가 눌린 경우
		if(wID <= IDC_BUTTON10)
		{
			wsprintf(szEdit, _T("%s%d"), szEdit, wID-IDC_BUTTON1);
			SetDlgItemText(IDC_EDIT1, szEdit);
		}
		else	// # 또는 * 키가 눌린 경우
		{
			if(lstrlen(szEdit) > 0)
			{
				szEdit[lstrlen(szEdit)-1] = 0;
				SetDlgItemText(IDC_EDIT1, szEdit);
			}
		}

		return 0;
	}
};

#endif //__KEYPADCTRL_H_
