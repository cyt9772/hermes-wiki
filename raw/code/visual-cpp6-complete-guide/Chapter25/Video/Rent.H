// Rent.H : Declaration of the CRent class

#ifndef __RENT_H_
#define __RENT_H_

class CJoinAccessor
{
public:
	DATE m_dateRent;	// 대여일
	LONG m_nCustomerID;	// 대여 고객 번호
	LONG m_nTapeID;	// 테입 번호
	TCHAR m_strTitle[51];	// 영화 제목

BEGIN_COLUMN_MAP(CJoinAccessor)
	COLUMN_ENTRY_TYPE(1, DBTYPE_DATE, m_dateRent)
	COLUMN_ENTRY(2, m_nCustomerID)
	COLUMN_ENTRY(3, m_nTapeID)
	COLUMN_ENTRY(4, m_strTitle)
END_COLUMN_MAP()

};


class CRentAccessor
{
public:
	DATE m_dateRent;	// 대여일
	LONG m_nCustomerID;	// 대여 고객 번호
	LONG m_nTapeID;	// 테입 번호

BEGIN_COLUMN_MAP(CRentAccessor)
	COLUMN_ENTRY(1, m_nCustomerID)
	COLUMN_ENTRY(2, m_nTapeID)
	COLUMN_ENTRY_TYPE(3, DBTYPE_DATE, m_dateRent)
END_COLUMN_MAP()

DEFINE_COMMAND(CRentAccessor, _T(" \
	SELECT \
		nCustomerID, \
		nTapeID, \
		dateRent  \
		FROM Rent"))

	// You may wish to call this function if you are inserting a record and wish to
	// initialize all the fields, if you are not going to explicitly set all of them.
	void ClearRecord()
	{
		memset(this, 0, sizeof(*this));
	}
};

class CRent : public CCommand<CAccessor<CRentAccessor> >
{
public:
	HRESULT Open(CSession &session, LPCTSTR szCommand = NULL, DBPROPSET *pPropSet = NULL)
	{
		return CCommand<CAccessor<CRentAccessor> >::Open(session, szCommand, pPropSet);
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

		return CCommand<CAccessor<CRentAccessor> >::Open(m_session, NULL, &propset);
	}
	CSession	m_session;
};

#endif // __RENT_H_
