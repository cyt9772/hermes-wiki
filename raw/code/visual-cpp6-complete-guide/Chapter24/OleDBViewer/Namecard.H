// Namecard.H : Declaration of the CNamecard class

#ifndef __NAMECARD_H_
#define __NAMECARD_H_

class CNamecardAccessor
{
public:
	VARIANT_BOOL m_bSex;	// 성별
	DATE m_dateBirth;	// 생년월일
	TCHAR m_strAddress[51];	// 주소
	TCHAR m_strName[11];	// 이름
	TCHAR m_strPhone[21];	// 전화번호

BEGIN_COLUMN_MAP(CNamecardAccessor)
	COLUMN_ENTRY(1, m_strName)
	COLUMN_ENTRY(2, m_strPhone)
	COLUMN_ENTRY(3, m_strAddress)
	COLUMN_ENTRY_TYPE(4, DBTYPE_BOOL, m_bSex)
	COLUMN_ENTRY_TYPE(5, DBTYPE_DATE, m_dateBirth)
END_COLUMN_MAP()

DEFINE_COMMAND(CNamecardAccessor, _T(" \
	SELECT \
		strName, \
		strPhone, \
		strAddress, \
		bSex, \
		dateBirth  \
		FROM Namecard"))

	// You may wish to call this function if you are inserting a record and wish to
	// initialize all the fields, if you are not going to explicitly set all of them.
	void ClearRecord()
	{
		memset(this, 0, sizeof(*this));
	}
};

class CNamecard : public CCommand<CAccessor<CNamecardAccessor> >
{
public:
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
		dbinit.AddProperty(DBPROP_INIT_DATASOURCE, OLESTR("..\\Namecard.mdb"));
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
		return CCommand<CAccessor<CNamecardAccessor> >::Open(m_session);
	}
	CSession	m_session;
};

#endif // __NAMECARD_H_
