// client.cpp  pseudo-OLE command-line application
#include <stdio.h>
#include <stddef.h> // METHOD_PROLOGUE 매크로를 사용하기 위해
#include <assert.h>
#include "interface.h"


//---------클라이언트 프로그램-----------------------------------------------
int main()  
{
    TRACE("Entering client main\n");
    IUnknown* pUnk; 
    IMotion* pMot;
    IVisual* pVis;
    IClassFactory* pClf; 
    
    GetClassObject(CLSID_CSpaceship, IID_IClassFactory,
                  (void**) &pClf); 

    pClf->CreateInstance(IID_IUnknown, (void**) &pUnk);
    pUnk->QueryInterface(IID_IMotion, (void**) &pMot); 
    pMot->QueryInterface(IID_IVisual, (void**) &pVis);                                                       
    TRACE("main: pUnk = %p, pMot = %p, pDis = %p\n", pUnk, pMot, pVis);
    
    // 인터페이스의 가상 함수를 호출한다.
    pMot->Fly();
    int nPos = pMot->GetPosition();
    TRACE("nPos = %d\n", nPos);
    pVis->Display();

    pClf->Release();
    pUnk->Release();
    pMot->Release();
    pVis->Release();
    return 0;
}
