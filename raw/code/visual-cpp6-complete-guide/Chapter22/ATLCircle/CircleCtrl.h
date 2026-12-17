// CircleCtrl.h : Declaration of the CCircleCtrl

#ifndef __CIRCLECTRL_H_
#define __CIRCLECTRL_H_

#include "resource.h"       // main symbols
#include <atlctl.h>
#include "ATLCircleCP.h"


/////////////////////////////////////////////////////////////////////////////
// CCircleCtrl
class ATL_NO_VTABLE CCircleCtrl : 
	public CComObjectRootEx<CComSingleThreadModel>,
	public CStockPropImpl<CCircleCtrl, ICircleCtrl, &IID_ICircleCtrl, &LIBID_ATLCIRCLELib>,
	public CComControl<CCircleCtrl>,
	public IPersistStreamInitImpl<CCircleCtrl>,
	public IOleControlImpl<CCircleCtrl>,
	public IOleObjectImpl<CCircleCtrl>,
	public IOleInPlaceActiveObjectImpl<CCircleCtrl>,
	public IViewObjectExImpl<CCircleCtrl>,
	public IOleInPlaceObjectWindowlessImpl<CCircleCtrl>,
	public IConnectionPointContainerImpl<CCircleCtrl>,
	public IPersistStorageImpl<CCircleCtrl>,
	public ISpecifyPropertyPagesImpl<CCircleCtrl>,
	public IQuickActivateImpl<CCircleCtrl>,
	public IDataObjectImpl<CCircleCtrl>,
	public IProvideClassInfo2Impl<&CLSID_CircleCtrl, &DIID__ICircleCtrlEvents, &LIBID_ATLCIRCLELib>,
	public IPropertyNotifySinkCP<CCircleCtrl>,
	public CComCoClass<CCircleCtrl, &CLSID_CircleCtrl>,
	public CProxy_ICircleCtrlEvents< CCircleCtrl >
{
public:
	CCircleCtrl()
	{
		m_bstrCaption = _T("Click Here");
		m_clrBackColor = RGB(255, 255, 255);
		m_clrForeColor = RGB(0, 0, 0);
		m_clrFlashColor = RGB(255, 0, 0);
		m_bFlash = FALSE;
	}

DECLARE_REGISTRY_RESOURCEID(IDR_CIRCLECTRL)

DECLARE_PROTECT_FINAL_CONSTRUCT()

BEGIN_COM_MAP(CCircleCtrl)
	COM_INTERFACE_ENTRY(ICircleCtrl)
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
	COM_INTERFACE_ENTRY(IConnectionPointContainer)
	COM_INTERFACE_ENTRY(ISpecifyPropertyPages)
	COM_INTERFACE_ENTRY(IQuickActivate)
	COM_INTERFACE_ENTRY(IPersistStorage)
	COM_INTERFACE_ENTRY(IDataObject)
	COM_INTERFACE_ENTRY(IProvideClassInfo)
	COM_INTERFACE_ENTRY(IProvideClassInfo2)
	COM_INTERFACE_ENTRY_IMPL(IConnectionPointContainer)
END_COM_MAP()

BEGIN_PROP_MAP(CCircleCtrl)
	PROP_DATA_ENTRY("_cx", m_sizeExtent.cx, VT_UI4)
	PROP_DATA_ENTRY("_cy", m_sizeExtent.cy, VT_UI4)
	PROP_ENTRY("BackColor", DISPID_BACKCOLOR, CLSID_StockColorPage)
	PROP_ENTRY("Caption", DISPID_CAPTION, CLSID_CircleProp)
	PROP_ENTRY("Font", DISPID_FONT, CLSID_StockFontPage)
	PROP_ENTRY("ForeColor", DISPID_FORECOLOR, CLSID_StockColorPage)
	// Example entries
	// PROP_ENTRY("Property Description", dispid, clsid)
	// PROP_PAGE(CLSID_StockColorPage)
END_PROP_MAP()

BEGIN_CONNECTION_POINT_MAP(CCircleCtrl)
	CONNECTION_POINT_ENTRY(IID_IPropertyNotifySink)
	CONNECTION_POINT_ENTRY(DIID__ICircleCtrlEvents)
END_CONNECTION_POINT_MAP()

BEGIN_MSG_MAP(CCircleCtrl)
	CHAIN_MSG_MAP(CComControl<CCircleCtrl>)
	DEFAULT_REFLECTION_HANDLER()
	MESSAGE_HANDLER(WM_LBUTTONDOWN, OnLButtonDown)
	MESSAGE_HANDLER(WM_LBUTTONUP, OnLButtonUP)
END_MSG_MAP()
// Handler prototypes:
//  LRESULT MessageHandler(UINT uMsg, WPARAM wParam, LPARAM lParam, BOOL& bHandled);
//  LRESULT CommandHandler(WORD wNotifyCode, WORD wID, HWND hWndCtl, BOOL& bHandled);
//  LRESULT NotifyHandler(int idCtrl, LPNMHDR pnmh, BOOL& bHandled);



// IViewObjectEx
	DECLARE_VIEW_STATUS(VIEWSTATUS_SOLIDBKGND | VIEWSTATUS_OPAQUE)

// ICircleCtrl
public:
	bool InCircle(OLE_XPOS_PIXELS x, OLE_XPOS_PIXELS y);
	STDMETHOD(Flash)();
	bool m_bFlash;
	RECT m_Rect;
	OLE_COLOR m_clrFlashColor;
	STDMETHOD(get_FlashColor)(/*[out, retval]*/ OLE_COLOR *pVal);
	STDMETHOD(put_FlashColor)(/*[in]*/ OLE_COLOR newVal);

	HRESULT OnDraw(ATL_DRAWINFO& di)
	{
		if(m_bFlash)
			FillFlashColor(di);
		else 
			Draw(di);

		m_Rect = *(RECT*)di.prcBounds;
		return S_OK;
	}
	void Draw(ATL_DRAWINFO& di);
	void FillFlashColor(ATL_DRAWINFO& di);

	OLE_COLOR m_clrBackColor;
	CComBSTR m_bstrCaption;
	CComPtr<IFontDisp> m_pFont;
	OLE_COLOR m_clrForeColor;

	LRESULT OnLButtonDown(UINT uMsg, WPARAM wParam, LPARAM lParam, BOOL& bHandled)
	{
		OLE_XPOS_PIXELS x = LOWORD(lParam);
		OLE_XPOS_PIXELS y = HIWORD(lParam);
		
		if(InCircle(x, y))
		{
			Fire_ClickInside(x, y);
			m_bFlash = TRUE;
			FireViewChange();
		}
		return 0;
	}
	LRESULT OnLButtonUP(UINT uMsg, WPARAM wParam, LPARAM lParam, BOOL& bHandled)
	{
		if(m_bFlash)
		{
			m_bFlash = FALSE;
			FireViewChange();
		}
		return 0;
	}
};

#endif //__CIRCLECTRL_H_
