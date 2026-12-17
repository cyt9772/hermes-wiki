// ExplorerDlg.cpp : implementation file
//

#include "stdafx.h"
#include "webeditor.h"
#include "ExplorerDlg.h"
#include "WebEditorDoc.h"
#include "WebEditorView.h"
#include "MainFrm.h"

#define ILI_HARD_DISK       0
#define ILI_FLOPPY          1
#define ILI_CD_ROM          2
#define ILI_NET_DRIVE       3
#define ILI_RAM_DRIVE       4
#define ILI_CLOSED_FOLDER   5
#define ILI_OPEN_FOLDER     6

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CExplorerDlg

CExplorerDlg::CExplorerDlg():m_event(FALSE,TRUE)
{
	m_nThreadCount = 0;

}

CExplorerDlg::~CExplorerDlg()
{
}


BEGIN_MESSAGE_MAP(CExplorerDlg, CDialogBar)
	//{{AFX_MSG_MAP(CExplorerDlg)
	ON_WM_CREATE()
	ON_WM_SIZE()
	//}}AFX_MSG_MAP
	ON_NOTIFY(TVN_ITEMEXPANDING, IDC_ETREE, OnItemexpandingFiletree)
	ON_NOTIFY(TVN_SELCHANGED, IDC_ETREE, OnSelchangedFiletree)
	ON_MESSAGE(WM_USER,OnDriveContentsChanged)

	ON_CBN_SELCHANGE(IDC_ECOMBO, OnSelchangeComboFile)
	ON_NOTIFY(NM_CLICK, IDC_ELIST, OnClickListFile)
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// CExplorerDlg message handlers


void CExplorerDlg::OnItemexpandingFiletree(NMHDR* pnmh, LRESULT* pResult) 
{
    NM_TREEVIEW* pnmtv = (NM_TREEVIEW*) pnmh;
    HTREEITEM hItem = pnmtv->itemNew.hItem;
    CString strPathName = GetPathFromItem (hItem);
    *pResult = FALSE;

    // Reset the drive node if the drive is empty or the media changed.
    if (!IsMediaValid (strPathName)) {
 	CString str;
	str = strPathName + "드라이브가 비어있습니다.";
	AfxMessageBox(str,MB_OK);

        HTREEITEM hRoot = GetDriveNode (hItem);
        GetTree()->Expand (hRoot, TVE_COLLAPSE);
        DeleteChildren (hRoot);
        AddDummyNode (hRoot);
        *pResult = TRUE;
        return;
    }



    // Delete the item if strPathName no longer specifies a valid path.
    if (!IsPathValid (strPathName)) {
        GetTree()->DeleteItem (hItem);
        *pResult = TRUE;
        return;
    }

    // If the item is expanding, delete the dummy item attached to it
    // and add folder items. If the item is collapsing instead, delete
    // its folder items and add a dummy item if appropriate.
    if (pnmtv->action == TVE_EXPAND) {
        DeleteChildren (hItem);
        if (!AddDirectoryNodes (hItem, strPathName))
            *pResult = TRUE;
    }
    else {
        DeleteChildren (hItem);
        if (IsDriveNode (hItem))
            AddDummyNode (hItem);
        else
            SetButtonState (hItem, strPathName);
    }
}

void CExplorerDlg::OnSelchangedFiletree(NMHDR* pnmh, LRESULT* pResult) 
{
    HTREEITEM hItem = ((NM_TREEVIEW*) pnmh)->itemNew.hItem;
    CString strPathName = GetPathFromItem (hItem);

    // Reset the drive node if the drive is empty or the media changed.
	m_strCurrPath=strPathName;

	int nIndex=GetCombo()->GetCurSel();

	switch(nIndex)
	{
	case 0:
		SetFileList(strPathName, "*.html","*.htm","*.asp");
		break;
	case 1:
		SetFileList(strPathName, "*.gif","*.jpg","");
		break;
	case 2:
		SetFileList(strPathName, "*.*","","");
		break;
	}

	if (!IsMediaValid (strPathName)) 
	{
        HTREEITEM hRoot = GetDriveNode (hItem);
        GetTree()->Expand (hRoot, TVE_COLLAPSE);
        DeleteChildren (hRoot);
        AddDummyNode (hRoot);
        return;
    }

    // Delete the item if strPathName no longer specifies a valid path.
    if (!IsPathValid (strPathName)) {
        GetTree()->DeleteItem (hItem);
        return;
    }

    // Update the item's button state if the item is not expanded.
    if (!(GetTree()->GetItemState (hItem, TVIS_EXPANDED) &
        TVIS_EXPANDED) || !GetTree()->ItemHasChildren (hItem))
        UpdateButtonState (hItem, strPathName);

    // Call the view's virtual OnSelectionChanged function.
    OnSelectionChanged (strPathName);
}

LONG CExplorerDlg::OnDriveContentsChanged(UINT wParam, LONG lParam)
{
    RefreshDrive ((UINT) wParam);
    return 0;
}

/////////////////////////////////////////////////////////////////
// Public member functions

void CExplorerDlg::RefreshDrive(UINT nDrive)
{
    // Find the HTREEITEM that corresponds to the target drive.
    CString strDrive = "?:\\";
    strDrive.SetAt (0, 0x41 + nDrive);

    HTREEITEM hItem =
        FindItem (GetTree()->GetNextItem (NULL, TVGN_ROOT),
        strDrive);

    if (hItem == NULL)
        return;

    // Reset the drive node if the drive is empty or the media changed.
    if (!IsMediaValid (strDrive)) {
        GetTree()->Expand (hItem, TVE_COLLAPSE);
        DeleteChildren (hItem);
        AddDummyNode (hItem);
        return;
    }

    // Save the current drive and directory.
    char szHome[MAX_PATH];
    ::GetCurrentDirectory (sizeof (szHome), szHome);

    // Change to the root directory of the target drive.
    if (!::SetCurrentDirectory ((LPCTSTR) strDrive))
        return; // Invalid drive specification

    // Refresh the drive node and all displayed subfolders.
    if (hItem != NULL)
        RefreshDirectory (hItem);

    // Return to the original drive and directory.
    ::SetCurrentDirectory (szHome);

}
CString CExplorerDlg::GetPathFromItem(HTREEITEM hItem)
{
    CString strPathName;
    while (hItem != NULL) {
        CString string = GetTree()->GetItemText (hItem);
        if ((string.Right (1) != "\\") && !strPathName.IsEmpty ())
            string += "\\";
        strPathName = string + strPathName;
        hItem = GetTree()->GetParentItem (hItem);
    }
    return strPathName;

}

BOOL CExplorerDlg::ExpandPath(LPCTSTR pszPath, BOOL bSelectItem)
{
    if (::lstrlen (pszPath) < 3)
        return FALSE;

    // Begin by finding the corresponding drive node.
    CString strPathName = pszPath;
    CString strDrive = strPathName.Left (3);

    HTREEITEM hItem =
        FindItem (GetTree()->GetNextItem (NULL, TVGN_ROOT),
        strDrive);

    if (hItem == NULL)
        return FALSE; // Invalid drive specification

    strPathName = strPathName.Right (strPathName.GetLength () - 3);

    // Now bore down through the directory structure searching for the
    // item that corresponds to the final directory name in pszPath.
    while (strPathName.GetLength () > 0) {
        GetTree()->Expand (hItem, TVE_EXPAND);
        hItem = GetTree()->GetChildItem (hItem);
        if (hItem == NULL)
            return FALSE;

        int nIndex = strPathName.Find ('\\');
        hItem = FindItem (hItem, nIndex == -1 ? strPathName :
            strPathName.Left (nIndex));
        if (hItem == NULL)
            return FALSE; // Invalid path name

        if (nIndex == -1)
            strPathName.Empty ();
        else
            strPathName = strPathName.Right (strPathName.GetLength () -
                nIndex - 1);
    }

    GetTree()->Expand (hItem, TVE_EXPAND);
    if (bSelectItem)
        GetTree()->Select (hItem, TVGN_CARET);
    return TRUE;

}

///////////////////////////////////////////////////////////
//  Protected helper functions

UINT CExplorerDlg::InitTree()
{
    int nPos = 0;
    UINT nCount = 0;
    CString strDrive = "?:\\";

    DWORD dwDriveList = ::GetLogicalDrives ();

    while (dwDriveList) {
        if (dwDriveList & 1) {
            strDrive.SetAt (0, 0x41 + nPos);
            if (AddDriveNode (strDrive))
                nCount++;
        }
        dwDriveList >>= 1;
        nPos++;
    }
    return nCount;

}

BOOL CExplorerDlg::AddDriveNode(CString & strDrive)
{
    HTREEITEM hItem;

    UINT nType = ::GetDriveType ((LPCTSTR) strDrive);
    UINT nDrive = (UINT) strDrive[0] - 0x41;

    switch (nType) {

    case DRIVE_REMOVABLE:
        hItem = GetTree()->InsertItem (strDrive, ILI_FLOPPY,
            ILI_FLOPPY);
        AddDummyNode (hItem);
        m_dwMediaID[nDrive] = GetSerialNumber (strDrive);
        break;

    case DRIVE_FIXED:
        hItem = GetTree()->InsertItem (strDrive, ILI_HARD_DISK,
            ILI_HARD_DISK);
        SetButtonState (hItem, strDrive);
        CreateMonitoringThread (strDrive);
        break;

    case DRIVE_REMOTE:
        hItem = GetTree()->InsertItem (strDrive, ILI_NET_DRIVE,
            ILI_NET_DRIVE);
        SetButtonState (hItem, strDrive);
        CreateMonitoringThread (strDrive);
        break;

    case DRIVE_CDROM:
        hItem = GetTree()->InsertItem (strDrive, ILI_CD_ROM,
            ILI_CD_ROM);
        AddDummyNode (hItem);
        m_dwMediaID[nDrive] = GetSerialNumber (strDrive);
        break;

    case DRIVE_RAMDISK:
        hItem = GetTree()->InsertItem (strDrive, ILI_RAM_DRIVE,
            ILI_RAM_DRIVE);
        SetButtonState (hItem, strDrive);
        CreateMonitoringThread (strDrive);
        break;

    default:
        return FALSE;
    }

    return TRUE;
}

UINT CExplorerDlg::AddDirectoryNodes(HTREEITEM hItem, CString & strPathName)
{
    HANDLE hFind;
    WIN32_FIND_DATA fd;

    UINT nCount = 0;

    CString strFileSpec = strPathName;
    if (strFileSpec.Right (1) != "\\")
        strFileSpec += "\\";
    strFileSpec += "*.*";

    if ((hFind = ::FindFirstFile ((LPCTSTR) strFileSpec, &fd)) ==
        INVALID_HANDLE_VALUE) {
        if (IsDriveNode (hItem))
            AddDummyNode (hItem);
        return 0;
    }

    do {
        if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) {
            CString strFileName = (LPCTSTR) &fd.cFileName;
            if ((strFileName != ".") && (strFileName != "..")) {
                HTREEITEM hChild =
                    GetTree()->InsertItem ((LPCTSTR) &fd.cFileName,
                    ILI_CLOSED_FOLDER, ILI_OPEN_FOLDER, hItem, TVI_SORT);

                CString strNewPathName = strPathName;
                if (strNewPathName.Right (1) != "\\")
                    strNewPathName += "\\";

                strNewPathName += (LPCTSTR) &fd.cFileName;
                SetButtonState (hChild, strNewPathName);
                nCount++;
            }
        }
    } while (::FindNextFile (hFind, &fd));

    ::FindClose (hFind);
    return nCount;

}

void CExplorerDlg::SetButtonState(HTREEITEM hItem, CString & strPathName)
{
    if (HasSubdirectory (strPathName))
        AddDummyNode (hItem);

}

void CExplorerDlg::UpdateButtonState(HTREEITEM hItem, CString & strPathName)
{
    if (HasSubdirectory (strPathName)) {
        if (!GetTree()->ItemHasChildren (hItem)) {
            AddDummyNode (hItem);
            Invalidate ();
        }
    }
    else {
        if (GetTree()->ItemHasChildren (hItem))
            DeleteChildren (hItem);
    }

}

BOOL CExplorerDlg::HasSubdirectory(CString & strPathName)
{
    HANDLE hFind;
    WIN32_FIND_DATA fd;
    BOOL bResult = FALSE;

    CString strFileSpec = strPathName;
    if (strFileSpec.Right (1) != "\\")
        strFileSpec += "\\";
    strFileSpec += "*.*";

    if ((hFind = ::FindFirstFile ((LPCTSTR) strFileSpec, &fd)) !=
        INVALID_HANDLE_VALUE) {
        do {
            if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) {
                CString strFileName = (LPCTSTR) &fd.cFileName;
                if ((strFileName != ".") && (strFileName != ".."))
                    bResult = TRUE;
            }
        } while (::FindNextFile (hFind, &fd) && !bResult);
        ::FindClose (hFind);
    }

    return bResult;

}

BOOL CExplorerDlg::IsDriveNode(HTREEITEM hItem)
{
    return (GetTree()->GetParentItem (hItem) == NULL) ? TRUE : FALSE;
}

void CExplorerDlg::AddDummyNode(HTREEITEM hItem)
{
    GetTree()->InsertItem ("", 0, 0, hItem);

}

HTREEITEM CExplorerDlg::FindItem(HTREEITEM hItem, CString & strTarget)
{
    while (hItem != NULL) {
        if (GetTree()->GetItemText (hItem) == strTarget)
            break;
        hItem = GetTree()->GetNextSiblingItem (hItem);
    }
    return hItem;

}

UINT CExplorerDlg::DeleteChildren(HTREEITEM hItem)
{
    UINT nCount = 0;
    HTREEITEM hChild = GetTree()->GetChildItem (hItem);

    while (hChild != NULL) {
        HTREEITEM hNextItem = GetTree()->GetNextSiblingItem (hChild);
        GetTree()->DeleteItem (hChild);
        hChild = hNextItem;
        nCount++;
    }
    return nCount;

}

HTREEITEM CExplorerDlg::GetDriveNode(HTREEITEM hItem)
{
    HTREEITEM hParent;

    do {
        hParent = GetTree()->GetParentItem (hItem);
        if (hParent != NULL)
            hItem = hParent;
    } while (hParent != NULL);
    return hItem;

}

DWORD CExplorerDlg::GetSerialNumber(CString & strDrive)
{
    DWORD dwSerialNumber;
    if (!::GetVolumeInformation ((LPCTSTR) strDrive, NULL, 0,
        &dwSerialNumber, NULL, NULL, NULL, 0))
        dwSerialNumber = 0xFFFFFFFF;
    return dwSerialNumber;

}

BOOL CExplorerDlg::IsMediaValid(CString & strPathName)
{
    // Return TRUE if the drive doesn't support removable media.
    UINT nDriveType = GetDriveType ((LPCTSTR) strPathName);
    if ((nDriveType != DRIVE_REMOVABLE) && (nDriveType != DRIVE_CDROM))
        return TRUE;

    // Return FALSE if the drive is empty (::GetVolumeInformation fails).
    DWORD dwSerialNumber;
    CString strDrive = strPathName.Left (3);
    UINT nDrive = (UINT) strDrive[0] - 0x41;

    if (!::GetVolumeInformation ((LPCTSTR) strDrive, NULL, 0,
        &dwSerialNumber, NULL, NULL, NULL, 0)) {
        m_dwMediaID[nDrive] = 0xFFFFFFFF;
        return FALSE;
    }

    // Also return FALSE if the disk's serial number has changed.
    if ((m_dwMediaID[nDrive] != dwSerialNumber) &&
        (m_dwMediaID[nDrive] != 0xFFFFFFFF)) {
        m_dwMediaID[nDrive] = dwSerialNumber;
        return FALSE;
    }

    // Update our record of the serial number and return TRUE.
    m_dwMediaID[nDrive] = dwSerialNumber;
    return TRUE;

}

BOOL CExplorerDlg::IsPathValid(CString & strPathName)
{
    if (strPathName.GetLength () == 3)
        return TRUE;

    HANDLE hFind;
    WIN32_FIND_DATA fd;
    BOOL bResult = FALSE;

    if ((hFind = ::FindFirstFile ((LPCTSTR) strPathName, &fd)) !=
        INVALID_HANDLE_VALUE) {
            if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)
                bResult = TRUE;
        ::CloseHandle (hFind);
    }
    return bResult;

}

void CExplorerDlg::RefreshDirectory(HTREEITEM hItem)
{
    // If the item is not expanded, update its button state and return.
    if (!(GetTree()->GetItemState (hItem, TVIS_EXPANDED) &
        TVIS_EXPANDED) || !GetTree()->ItemHasChildren (hItem)) {
        if (!IsDriveNode (hItem)) {
            CString strPathName = GetPathFromItem (hItem);
            UpdateButtonState (hItem, strPathName);
            GetTree()->Expand (hItem, TVE_COLLAPSE);
        }
        return;
    }

    // Delete items corresponding to subdirectories that no longer exist
    // and build a CStringList containing the names of all the items that
    // are children of hItem.
    CStringList list;
    WIN32_FIND_DATA fd;
    HANDLE hFind;

    HTREEITEM hChild = GetTree()->GetChildItem (hItem);

    while (hChild != NULL) {
        HTREEITEM hNextItem = GetTree()->GetNextSiblingItem (hChild);
        CString strDirName = GetTree()->GetItemText (hChild);

        if ((hFind = ::FindFirstFile ((LPCTSTR) strDirName, &fd)) !=
            INVALID_HANDLE_VALUE) {
            if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)
                list.AddTail (strDirName);
            else
                GetTree()->DeleteItem (hChild);
            ::FindClose (hFind);
        }
        else
            GetTree()->DeleteItem (hChild);

        hChild = hNextItem;
    }

    // Add items for newly created subdirectories.
    if ((hFind = ::FindFirstFile ("*.*", &fd)) != INVALID_HANDLE_VALUE) {
        do {
            if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) {
                CString strFileName = (LPCTSTR) &fd.cFileName;
                if ((strFileName != ".") && (strFileName != "..")) {
                    if (list.Find (strFileName) == NULL) {
						if(strFileName=="RECYCLED")
							hChild = GetTree()->InsertItem (strFileName,
								7, 7,
								hItem, TVI_SORT);
						else
							hChild = GetTree()->InsertItem (strFileName,
								ILI_CLOSED_FOLDER, ILI_OPEN_FOLDER,
								hItem, TVI_SORT);
                        CString strPathName = GetPathFromItem (hChild);
                        SetButtonState (hChild, strPathName);
                        list.AddTail (strFileName);
                    }
                }
            }
        } while (::FindNextFile (hFind, &fd));
    ::FindClose (hFind);
    }

    // Remove all items from the CStringList.
    list.RemoveAll ();

    // Now repeat this procedure for hItem's children.
    hChild = GetTree()->GetChildItem (hItem);

    while (hChild != NULL) {
        CString string = GetTree()->GetItemText (hChild);
        ::SetCurrentDirectory ((LPCTSTR) string);
        RefreshDirectory (hChild); // Recursion!
        ::SetCurrentDirectory ("..");
        hChild = GetTree()->GetNextSiblingItem (hChild);
    }

}

void CExplorerDlg::CreateMonitoringThread(CString & strDrive)
{
    PTHREADINFO pThreadInfo = new THREADINFO; // Thread will delete
    pThreadInfo->nDrive = (UINT) strDrive[0] - 0x41;
    pThreadInfo->hEvent = m_event.m_hObject;
    pThreadInfo->hWnd = m_hWnd;

    CWinThread* pThread = AfxBeginThread (ThreadFunc, pThreadInfo,
        THREAD_PRIORITY_IDLE);

	m_hThreads[m_nThreadCount++] = pThread->m_hThread;

}

UINT CExplorerDlg::ThreadFunc(void * pParam)
{
    PTHREADINFO pThreadInfo = (PTHREADINFO) pParam;
    UINT nDrive = pThreadInfo->nDrive;
    HANDLE hEvent = pThreadInfo->hEvent;
    HWND hWnd = pThreadInfo->hWnd;
    delete pThreadInfo;

    CString strDrive = "?:\\";
    strDrive.SetAt (0, 0x41 + nDrive);
    
    // Get a handle to a file change notification object.
    HANDLE hChange = ::FindFirstChangeNotification ((LPCTSTR) strDrive,
        TRUE, FILE_NOTIFY_CHANGE_DIR_NAME);

    // Return now if ::FindFirstChangeNotification failed.
    if (hChange == INVALID_HANDLE_VALUE)
        return 1;

    HANDLE aHandles[2];
    aHandles[0] = hChange;
    aHandles[1] = hEvent;
    BOOL bContinue = TRUE;

    // Sleep until a file change notification wakes this thread or
    // m_event becomes set indicating it's time for the thread to end.
    while (bContinue) {
        if (::WaitForMultipleObjects (2, aHandles, FALSE, INFINITE) -
            WAIT_OBJECT_0 == 0) { // Respond to a change notification.
            ::PostMessage (hWnd, WM_USER, (WPARAM) nDrive, 0);
            ::FindNextChangeNotification (hChange);
        }
        else // Kill this thread (m_event became signaled).
            bContinue = FALSE;
    }

    // Close the file change notification handle and return.
    ::FindCloseChangeNotification (hChange);
    return 0;

}



CTreeCtrl* CExplorerDlg::GetTree()
{
	return (CTreeCtrl*)GetDlgItem(IDC_ETREE);
}


int CExplorerDlg::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CDialogBar::OnCreate(lpCreateStruct) == -1)
		return -1;
	

	
	return 0;
}


void CExplorerDlg::OnSelectionChanged(CString & strPathName)
{
	GetTree()->UpdateWindow();
}

CComboBox* CExplorerDlg::GetCombo()
{
	return (CComboBox*)GetDlgItem(IDC_ECOMBO);
}

CListCtrl* CExplorerDlg::GetList()
{
	return (CListCtrl*)GetDlgItem(IDC_ELIST);
}

void CExplorerDlg::InitCombo()
{
	int firstindex;
	GetCombo()->ResetContent();
	GetCombo()->AddString("홈페이지 파일(*.html,*.htm,*.asp)");
	GetCombo()->AddString("이미지 파일(*.jpg,*.gif)");
	GetCombo()->AddString("모든 파일(*.*)");
	firstindex=GetCombo()->SelectString(-1,"홈페이지 파일(*.html,*.htm,*.asp)");
	GetCombo()->SetCurSel(firstindex);
}

void CExplorerDlg::OnSelchangeComboFile() 
{
//	CComboBox* pCombo = (CComboBox*)GetDlgItem(IDC_COMBO_FILE);

	// TODO: Add your control notification handler code here
	CString curDir;
	curDir=m_strCurrPath;


	switch 	(GetCombo()->GetCurSel())                     
	{   
	case 0:
		SetFileList(curDir, "*.html","*.htm","*.asp");
		break;
	case 1:
		SetFileList(curDir, "*.gif","*.jpg","");
		break;
	case 2:
		SetFileList(curDir, "*.*","","");
		break;
	}

}


void CExplorerDlg::SetFileList(CString strFilePath, CString strFileSpec1,CString strFileSpec2,CString strFileSpec3)
{
//	CListCtrl* GetList() = (CListCtrl*)GetDlgItem(IDC_LIST_FILE);

//리스트 박스안에 있는 데이터를 지우고
		GetList()->DeleteAllItems(); 

		UINT nIndex=0;
		::SetCurrentDirectory(strFilePath);
		BOOL bfContinue1=m_fFind1.FindFile(strFileSpec1);

		CString data;
//		DWORD fileSize;	
//		CTime lastWriteTime;

		while (bfContinue1)
		{
			
			bfContinue1 = m_fFind1.FindNextFile();
			
			
			data=m_fFind1.GetFileName();
			if(!m_fFind1.IsDirectory())
			{
				GetList()->InsertItem(0,data,1);
			}

		}

		if(strFileSpec2!="")
		{
			BOOL bfContinue2 = m_fFind2.FindFile(strFileSpec2);
			while (bfContinue2)
			{
				
				bfContinue2 = m_fFind2.FindNextFile();
				
				
				data=m_fFind2.GetFileName();
				if(!m_fFind1.IsDirectory())
				{
					GetList()->InsertItem(0,data,1);
				}
			}
		}

		if(strFileSpec3!="")
		{
			BOOL bfContinue3 = m_fFind3.FindFile(strFileSpec3);
			while (bfContinue3)
			{
				
				bfContinue3 = m_fFind3.FindNextFile();
				
				
				data=m_fFind3.GetFileName();
				if(!m_fFind1.IsDirectory())
				{
					GetList()->InsertItem(0,data,1);
				}
			}
		}
}


void CExplorerDlg::OnClickListFile(NMHDR* pNMHDR, LRESULT* pResult) 
{
//	CSplitterWnd* pSplit=(CSplitterWnd*)GetParent();
//	CDriveView* pDView = (CDriveView*)(pSplit->GetPane(0,0));

	CMainFrame* pFrame=(CMainFrame*)AfxGetMainWnd();
	CWebEditorView* pView=(CWebEditorView*)pFrame->GetActiveView();

	int nAns=AfxMessageBox("다른 파일을 열기전에 저장하시겠습니까?",MB_YESNOCANCEL);
	if(nAns==IDYES)
	{
		static char BASED_CODE szFilter[] = "HTML 파일 (*.html)|*.html||";
		CFileDialog dlg(TRUE, NULL, NULL, OFN_HIDEREADONLY | OFN_OVERWRITEPROMPT, szFilter );
		if(dlg.DoModal()==IDOK)
		{
			CString fName=dlg.GetPathName();
			CFile file;
			file.Open(fName, CFile::modeCreate | CFile::modeWrite);

			CString buffer;
			pView->m_ctlRich.SetSel(0,-1);
			buffer = pView->m_ctlRich.GetSelText();

			file.Write((LPCSTR)buffer, buffer.GetLength());
			file.Close();
		}
	}

	if(nAns==IDCANCEL) return;

	CString fName;
	int nIndex;
	nIndex = GetList()->GetNextItem(-1, LVNI_ALL | LVNI_SELECTED);
	fName =GetList()->GetItemText(nIndex,0);
	CString strExet=fName.Right(4);
	if(strExet==".htm" || strExet=="html" || strExet==".asp" || strExet==".txt")
	{
		CFile file;
		file.Open(fName, CFile::modeRead);

		TCHAR buffer[65535];
		ZeroMemory(buffer, sizeof(buffer)); // 이 과정이 필요

		file.Read(buffer, 65534);
		file.Close();

		pView->m_strText = buffer;
//		::WideCharToMultiByte(949,WC_DEFAULTCHAR,(LPCWSTR)buffer,sizeof(buffer)-1,
//			mBuffer,sizeof(mBuffer),NULL,NULL);

	    pView->m_ctlRich.SetSel(0,-1);
//그 데이터를 지운다.
	    pView->m_ctlRich.Clear();
//파일로부터 받은 데이터를 에디터로 넣는다.
       	pView->m_ctlRich.ReplaceSel(buffer);
		
	}
	*pResult = 0;
}

void CExplorerDlg::InitList()
{

	// TODO: Add your specialized code here and/or call the base class
	CBitmap bitmap;
	m_imageList.Create(IDB_LISTIMAGE, 16, 1, RGB (255, 0, 255));
	GetList()->SetImageList(&m_imageList,LVSIL_SMALL);
	InitCombo();
//	SetFileList("c:\\","*.*");

}

void CExplorerDlg::OnSize(UINT nType, int cx, int cy) 
{
	CDialogBar::OnSize(nType, cx, cy);

	
	CMainFrame* pFrame=(CMainFrame*)AfxGetMainWnd();
	if(pFrame)
	{

	CRect rc;
	CRect rcS;
	pFrame->GetClientRect(rc);
	pFrame->m_wndStatusBar.GetWindowRect(rcS);
//	pFrame->ScreenToClient(rcS);
	MoveWindow(0,0,cx,rc.Height()-rcS.Height());
	if(GetTree())
	{
	GetTree()->MoveWindow(0,0,cx,200);
	}
	if(GetCombo())
		GetCombo()->MoveWindow(0,200,cx,20);
	if(GetList())
		GetList()->MoveWindow(0,220,cx,rc.Height()-250-rcS.Height());
	}
	/*
	if(GetCombo())
	{
	GetCombo()->GetWindowRect(rc);
	CString str;
	str.Format("left=%d, top=%d, right=%d, bottom=%d",rc.left,rc.top,rc.right,rc.bottom);
	AfxMessageBox(str);
	}*/
}


