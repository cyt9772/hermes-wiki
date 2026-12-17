// Tape.H : Declaration of the CTape class

#ifndef __TAPE_H_
#define __TAPE_H_

class CTapeAccessor
{
public:
	LONG m_nTapeID;	// 테입 번호
	TCHAR m_strActor[51];	// 주연 배우
	TCHAR m_strGenre[51];	// 장르
	TCHAR m_strGrade[51];	// 연소자 관람 등급
	TCHAR m_strProduction[51];	// 출시사
	TCHAR m_strTitle[51];	// 영화 제목

BEGIN_COLUMN_MAP(CTapeAccessor)
	COLUMN_ENTRY(1, m_nTapeID)
	COLUMN_ENTRY(2, m_strTitle)
	COLUMN_ENTRY(3, m_strActor)
	COLUMN_ENTRY(4, m_strGenre)
	COLUMN_ENTRY(5, m_strGrade)
	COLUMN_ENTRY(6, m_strProduction)
END_COLUMN_MAP()

DEFINE_COMMAND(CTapeAccessor, _T(" \
	SELECT \
		nTapeID, \
		strTitle, \
		strActor, \
		strGenre, \
		strGrade, \
		strProduction  \
		FROM Tape"))

	// You may wish to call this function if you are inserting a record and wish to
	// initialize all the fields, if you are not going to explicitly set all of them.
	void ClearRecord()
	{
		memset(this, 0, sizeof(*this));
	}
};

class CTape : public CCommand<CAccessor<CTapeAccessor> >
{
public:
	HRESULT Open(CSession &session, LPCTSTR szCommand = NULL, DBPROPSET *pPropSet = NULL)
	{
		return CCommand<CAccessor<CTapeAccessor> >::Open(session, szCommand, pPropSet);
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

		return CCommand<CAccessor<CTapeAccessor> >::Open(m_session, NULL, &propset);
	}
	CSession	m_session;
};

#endif // __TAPE_H_
