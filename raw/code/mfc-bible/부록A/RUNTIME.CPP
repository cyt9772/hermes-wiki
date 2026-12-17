
#include "Runtime.h"

void main()
{
   CRunClass*  pRT1 = RUN_CLASS(CView);
   CObject*    pOb1 = pRT1->CreateObject();

   cout << "CView class = " << pOb1->GetRunClass()->m_lpszClassName << endl;

   CRunClass*  pRT2 = RUN_CLASS(CDoc);
   CObject*    pOb2 = pRT2->CreateObject();
   cout << "CDoc class = " << pOb2->GetRunClass()->m_lpszClassName << endl;

   delete pOb1;
   delete pOb2;
}


