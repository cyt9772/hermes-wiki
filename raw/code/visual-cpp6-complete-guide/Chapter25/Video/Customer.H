// Customer.H : Declaration of the CCustomer class

#ifndef __CUSTOMER_H_
#define __CUSTOMER_H_

class CCustomerAccessor
{
public:
	LONG m_nCustomerID;			// 고객 번호
	TCHAR m_strName[51];		// 고객 이름
	TCHAR m_strPhone[51];		// 고객 전화번호
	TCHAR m_strAddress[51];		// 고객 주소
	TCHAR m_strRegidentID[51];	// 고객 주민등록번호

BEGIN_COLUMN_MAP(CCustomerAccessor)
	COLUMN_ENTRY(1, m_nCustomerID)
	COLUMN_ENTRY(2, m_strName)
	COLUMN_ENTRY(3, m_strPhone)
	COLUMN_ENTRY(4, m_strAddress)
	COLUMN_ENTRY(5, m_strRegidentID)
END_COLUMN_MAP()

DEFINE_COMMAND(CCustomerAccessor, _T(" \
	SELECT \
		nCustomerID, \
		strName, \
		strPhone, \
		strAddress, \
		strRegidentID  \
		FROM Customer"))

	// You may wish to call this function if you are inserting a record and wish to
	// initialize all the fields, if you are not going to explicitly set all of them.
	void ClearRecord()
	{
		memset(this, 0, sizeof(*this));
	}
};

class CCustomer : public CCommand<CAccessor<CCustomerAccessor> >
{
public:
	HRESULT Open(CSession &session, LPCTSTR szCommand = NULL, DBPROPSET *pPropSet = NULL)
	{
		return CCommand<CAccessor<CCustomerAccessor> >::Open(session, szCommand, pPropSet);
	}

	HRESULT Open()
	{
		HRESULT		hr;

		hr = OpenDataSource();
		if (FAILED(hr))
			return hr;

		return OpenRowset();
	}
	HRESULT OpenDataSource()
	{
		HRESULT		hr;
		CDataSource db;
		CDBPropSet	dbinit(DBPROPSET_DBINIT);

		dbinit.AddProperty(DBPROP_AUTH_CACHE_AUTHINFO, true);
		dbinit.AddProperty(DBPROP_AUTH_ENCRYPT_PASSWORD, false);
		dbinit.AddProperty(DBPROP_AUTH_MASK_PASSWORD, false);
		dbinit.AddProperty(DBPROP_AUTH_PASSWORD, OLESTR(""));
		dbinit.AddProperty(DBPROP_AUTH_USERID, OLESTR("Admin"));
		dbinit.AddProperty(DBPROP_INIT_DATASOURCE, OLESTR("D:\\완벽가이드\\Chapter24\\Video.mdb"));
		dbinit.AddProperty(DBPROP_INIT_MODE, (long)16);
		dbinit.AddProperty(DBPROP_INIT_PROMPT, (short)4);
		dbinit.AddProperty(DBPROP_INIT_PROVIDERSTRING, OLESTR(""));
		dbinit.AddProperty(DBPROP_INIT_LCID, (long)1033);
		hr = db.Open(_T("Microsoft.Jet.OLEDB.4.0"), &dbinit);
		if (FAILED(hr))
			return hr;

		return m_session.Open(db);
	}
	HRESULT OpenRowset()
	{
		// Set properties for open
		CDBPropSet	propset(DBPROPSET_ROWSET);
		propset.AddProperty(DBPROP_IRowsetChange, true);
		propset.AddProperty(DBPROP_UPDATABILITY, DBPROPVAL_UP_CHANGE | DBPROPVAL_UP_INSERT | DBPROPVAL_UP_DELETE);

		return CCommand<CAccessor<CCustomerAccessor> >::Open(m_session, NULL, &propset);
	}
	CSession	m_session;
};

#endif // __CUSTOMER_H_
