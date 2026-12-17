// AddDbDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CAddDatabaseDlg dialog

class CAddDatabaseDlg : public CDialog
{
// Construction
public:
	CDaoDatabase ** m_ppDatabase;
	void initializer();
	CAddDatabaseDlg(CDaoDatabase **ppDatabase, CString strDatabaseName, CWnd *pParent = NULL);
	CAddDatabaseDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CAddDatabaseDlg)
	enum { IDD = IDD_ADD_DATABASE_DLG };
	CString	m_strDatabaseName;
	BOOL	m_bEncrypt;
	int		m_nVersion;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAddDatabaseDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CAddDatabaseDlg)
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
