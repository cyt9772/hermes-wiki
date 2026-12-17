#include <iostream.h>

#define RUN_CLASS(class_name) (&class_name::class##class_name)

class CObject;

struct CRunClass
{
	char m_lpszClassName[21];
	int  m_nObjectSize;
	CObject* (*pfnCreateObject)();
	CObject*  CreateObject();
};

//=========================================================
class CObject
{
public:
	virtual CRunClass* GetRunClass()const { return NULL; }
	static  CRunClass classObject;
	virtual ~CObject(){}

protected:
	CObject(){ cout << "CObject 持失切" << endl; }
};

CRunClass CObject::classObject = { "CObject", sizeof(CObject), NULL };

CObject* CRunClass::CreateObject()
{
	return (*pfnCreateObject)();
}

//=========================================================
class CView : public CObject
{
public:
	virtual CRunClass* GetRunClass()const { return &classCView; }
	static CRunClass  classCView;
	static CObject*   CreateObject();

protected:
	CView(){ cout << "CVeiw 持失切" << endl;}
};

CRunClass CView::classCView = { "CView", sizeof(CView), 
					     CView::CreateObject };

CObject*  CView::CreateObject()
{
     return new CView;
}

//=========================================================
class CDoc : public CObject
{
public:
	 virtual CRunClass* GetRunClass()const { return &classCDoc; }
	 static CRunClass  classCDoc;
	 static CObject*   CreateObject();
protected:
	 CDoc(){ cout << "CDoc 持失切" << endl;}
};

CRunClass CDoc::classCDoc = { "CDoc", sizeof(CDoc),
					    CDoc::CreateObject };

CObject*  CDoc::CreateObject()
{
     return new CDoc;
}
