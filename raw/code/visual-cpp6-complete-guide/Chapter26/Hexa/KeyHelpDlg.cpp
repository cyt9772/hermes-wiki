// KeyHelpDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Hexa.h"
#include "KeyHelpDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

/////////////////////////////////////////////////////////////////////////////
// CKeyHelpDlg dialog


CKeyHelpDlg::CKeyHelpDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CKeyHelpDlg::IDD, pParent)
{
	m_strHelp = _T("");
	int i,j;
	for( j = 0 ; j < 3 ; j++ )
	{
		for( i = 0 ; i < 7 ; i++ )
		{
			if( i == 0 || i == 6 )
				m_HexMap[j][i] = 'x';
			else
				m_HexMap[j][i] = 'o';
		}
	}
	m_nBY = 0;
	m_nBX = 3;
	for( i = 0 ; i < 3 ; i++ )
		m_CurSet[i] = i;
	
	
}


void CKeyHelpDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	DDX_Control(pDX, IDC_BUTTON10, m_but10);
	DDX_Control(pDX, IDC_BUTTON9, m_but9);
	DDX_Control(pDX, IDC_BUTTON8, m_but8);
	DDX_Control(pDX, IDC_BUTTON7, m_but7);
	DDX_Control(pDX, IDC_BUTTON6, m_but6);
	DDX_Control(pDX, IDC_BUTTON5, m_but5);
	DDX_Control(pDX, IDC_BUTTON4, m_but4);
	DDX_Control(pDX, IDC_BUTTON3, m_but3);
	DDX_Control(pDX, IDC_BUTTON2, m_but2);
	DDX_Control(pDX, IDC_BUTTON1, m_but1);
	DDX_Text(pDX, IDC_EDIT2, m_strHelp);
}


BEGIN_MESSAGE_MAP(CKeyHelpDlg, CDialog)
	ON_WM_PAINT()
	ON_WM_KEYDOWN()
	ON_BN_CLICKED(IDC_BUTTON1, OnButton1)
	ON_BN_CLICKED(IDC_BUTTON2, OnButton2)
	ON_BN_CLICKED(IDC_BUTTON3, OnButton3)
	ON_BN_CLICKED(IDC_BUTTON4, OnButton4)
	ON_BN_CLICKED(IDC_BUTTON5, OnButton5)
	ON_BN_CLICKED(IDC_BUTTON6, OnButton6)
	ON_BN_CLICKED(IDC_BUTTON7, OnButton7)
	ON_BN_CLICKED(IDC_BUTTON8, OnButton8)
	ON_BN_CLICKED(IDC_BUTTON9, OnButton9)
	ON_BN_CLICKED(IDC_BUTTON10, OnButton10)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CKeyHelpDlg message handlers

BOOL CKeyHelpDlg::PreTranslateMessage(MSG* pMsg) 
{
	// TODO: Add your specialized code here and/or call the base class
	/*
	if(pMsg->message == WM_KEYDOWN && 
	(pMsg->wParam == VK_RIGHT || pMsg->wParam == VK_DOWN))
	{
		SendMessage(pMsg->message, pMsg->wParam, pMsg->lParam);
	}*/
	if( pMsg->message == WM_KEYDOWN && pMsg->wParam != VK_RETURN )
	{
		SendMessage(pMsg->message, pMsg->wParam, pMsg->lParam);
		return TRUE;
	}
	else
		return CDialog::PreTranslateMessage(pMsg);	
}

BOOL CKeyHelpDlg::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	m_Block.LoadBitmap( IDB_BLOCK1 );
	m_BKImg.LoadBitmap( IDB_BKIMG );	

	int i;
	for( i = 0 ; i < 9 ; i++ )
		m_bitmap[i].LoadBitmap( IDB_LEFT+i);

	m_but1.SetBitmap( (HBITMAP)m_bitmap[0] );
	m_but2.SetBitmap( (HBITMAP)m_bitmap[2] );
	m_but3.SetBitmap( (HBITMAP)m_bitmap[1] );
	m_but4.SetBitmap( (HBITMAP)m_bitmap[3] );
	m_but5.SetBitmap( (HBITMAP)m_bitmap[4] );
	m_but6.SetBitmap( (HBITMAP)m_bitmap[5] );
	m_but7.SetBitmap( (HBITMAP)m_bitmap[6] );
	m_but8.SetBitmap( (HBITMAP)m_bitmap[7] );
	m_but9.SetBitmap( (HBITMAP)m_bitmap[8] );
	
	m_strHelp = "키를 직접 눌러 보세요";
	//ShowWindow( SW_SHOW );
	UpdateData( FALSE );

	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void CKeyHelpDlg::OnPaint() 
{
	CPaintDC dc(this); // device context for painting
	
	//CDialog::OnPaint();
	// TODO: Add your message handler code here
	PutBKImg();
	PutBlockSet();	
	// Do not call CDialog::OnPaint() for painting messages
}

void CKeyHelpDlg::PutBlockSet()
{
	CClientDC dc( GetDlgItem( IDC_STATIC1 ) );
	CDC MemDC;
	MemDC.CreateCompatibleDC( &dc );
	MemDC.SelectObject( &m_Block );
	dc.BitBlt( 10+35*(m_nBX-1), 35+35*m_nBY, 35, 35, &MemDC, 35*m_CurSet[0], 0, SRCCOPY );
	dc.BitBlt( 10+35*(m_nBX-1), 35+35*(m_nBY+1), 35, 35, &MemDC, 35*m_CurSet[1], 0, SRCCOPY );
	dc.BitBlt( 10+35*(m_nBX-1), 35+35*(m_nBY+2), 35, 35, &MemDC, 35*m_CurSet[2], 0, SRCCOPY );
}


void CKeyHelpDlg::PutBKImg()
{
	CClientDC dc( GetDlgItem( IDC_STATIC1 ) );
	CDC MemDC;
	MemDC.CreateCompatibleDC( &dc );
	MemDC.SelectObject( &m_BKImg );
	CRect rect;
	GetDlgItem( IDC_STATIC1 )->GetClientRect( &rect );
	int w = rect.Width();
	int h = rect.Height();
	dc.BitBlt( 0, 0, w, h, &MemDC, 35+(300-w)/2, 160, SRCCOPY );

}

void CKeyHelpDlg::EraseBlockSet()
{
	CClientDC dc( GetDlgItem( IDC_STATIC1 ) );		
	CDC MemDC;
	MemDC.CreateCompatibleDC( &dc );
	MemDC.SelectObject( &m_BKImg );
	CRect rect;
	GetDlgItem( IDC_STATIC1 )->GetClientRect( &rect );
	int w = rect.Width();
	int h = rect.Height();
	dc.BitBlt( 10+35*(m_nBX-1), 35+35*m_nBY, 35, 105, &MemDC, 35+(300-w)/2+10+35*(m_nBX-1), 160+35+35*m_nBY, SRCCOPY );	
}

void CKeyHelpDlg::ShiftBlockSet(int dir)
{
	char a;
	if( dir == 0 )
	{
		a = m_CurSet[0];
		m_CurSet[0] = m_CurSet[1];
		m_CurSet[1] = m_CurSet[2];
		m_CurSet[2] = a;
	}
	else
	{
		a = m_CurSet[2];
		m_CurSet[2] = m_CurSet[1];
		m_CurSet[1] = m_CurSet[0];
		m_CurSet[0] = a;
	}

	PutBlockSet();
}



void CKeyHelpDlg::OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	// TODO: Add your message handler code here and/or call default
	int i;
	BOOL bMove = TRUE;
	switch( nChar )
	{
		case VK_NUMPAD4:

			m_strHelp = "블럭을 왼쪽으로 이동";
			UpdateData( FALSE );
			((CButton*)GetDlgItem( IDC_BUTTON5 ))->SetState(1);
			for( i = 0 ; i < 3 ; i++ )
				if( m_HexMap[m_nBY+i][m_nBX-1] != 'o' )
					bMove = FALSE;
			if( bMove )
			{
				EraseBlockSet();
				m_nBX--;
				PutBlockSet();
			}
			::Sleep( 500 );
			((CButton*)GetDlgItem( IDC_BUTTON5 ))->SetState(0);			
			break;

		case VK_LEFT:

			m_strHelp = "블럭을 왼쪽으로 이동";
			UpdateData( FALSE );
			((CButton*)GetDlgItem( IDC_BUTTON1 ))->SetState(1);
			for( i = 0 ; i < 3 ; i++ )
				if( m_HexMap[m_nBY+i][m_nBX-1] != 'o' )
					bMove = FALSE;
			if( bMove )
			{
				EraseBlockSet();
				m_nBX--;
				PutBlockSet();
			}
			::Sleep( 500 );
			((CButton*)GetDlgItem( IDC_BUTTON1 ))->SetState(0);			
			break;

		case VK_NUMPAD6:

			m_strHelp = "블럭을 오른쪽으로 이동";
			UpdateData( FALSE );
			((CButton*)GetDlgItem( IDC_BUTTON7 ))->SetState(1);
			for( i = 0 ; i < 3 ; i++ )
				if( m_HexMap[m_nBY+i][m_nBX+1] != 'o' )
					bMove = FALSE;
			if( bMove )
			{
				EraseBlockSet();
				m_nBX++;
				PutBlockSet();
			}
			::Sleep( 500 );
			((CButton*)GetDlgItem( IDC_BUTTON7 ))->SetState(0);			
			break;

		case VK_RIGHT:

			m_strHelp = "블럭을 오른쪽으로 이동";
			UpdateData( FALSE );
			((CButton*)GetDlgItem( IDC_BUTTON3 ))->SetState(1);
			for( i = 0 ; i < 3 ; i++ )
				if( m_HexMap[m_nBY+i][m_nBX+1] != 'o' )
					bMove = FALSE;
			if( bMove )
			{
				EraseBlockSet();
				m_nBX++;
				PutBlockSet();
			}
			::Sleep( 500 );
			((CButton*)GetDlgItem( IDC_BUTTON3 ))->SetState(0);			
			break;

		case VK_NUMPAD8:

			m_strHelp = "블럭순서 변경(위로)";
			UpdateData( FALSE );
			((CButton*)GetDlgItem( IDC_BUTTON8 ))->SetState(1);
			ShiftBlockSet( 0 );
			::Sleep( 500 );
			((CButton*)GetDlgItem( IDC_BUTTON8 ))->SetState(0);			
			break;

		case VK_UP:

			m_strHelp = "블럭순서 변경(위로)";
			UpdateData( FALSE );
			((CButton*)GetDlgItem( IDC_BUTTON4 ))->SetState(1);
			ShiftBlockSet( 0 );
			::Sleep( 500 );
			((CButton*)GetDlgItem( IDC_BUTTON4 ))->SetState(0);			
			break;

		case VK_NUMPAD5:

			m_strHelp = "블럭순서 변경(아래로)";
			UpdateData( FALSE );
			((CButton*)GetDlgItem( IDC_BUTTON6 ))->SetState(1);
			ShiftBlockSet( 1 );
			::Sleep( 500 );
			((CButton*)GetDlgItem( IDC_BUTTON6 ))->SetState(0);			
			break;

		case VK_DOWN:

			m_strHelp = "블럭순서 변경(아래로)";
			UpdateData( FALSE );
			((CButton*)GetDlgItem( IDC_BUTTON2 ))->SetState(1);
			ShiftBlockSet( 1 );
			::Sleep( 500 );
			((CButton*)GetDlgItem( IDC_BUTTON2 ))->SetState(0);			
			break;

		case VK_SPACE:

			//if( m_HexMap[m_nBY+3][m_nBX] == 'o' )
			//	DropBlockSet();
			m_strHelp = "블럭 빨리 떨어뜨리기";
			UpdateData( FALSE );
			((CButton*)GetDlgItem( IDC_BUTTON9 ))->SetState(1);
			::Sleep( 500 );
			((CButton*)GetDlgItem( IDC_BUTTON9 ))->SetState(0);
			break;

		case 'P':
		case 'p':
			m_strHelp = "게임 일시 정지";
			UpdateData( FALSE );
			((CButton*)GetDlgItem( IDC_BUTTON10 ))->SetState(1);
			::Sleep( 500 );
			((CButton*)GetDlgItem( IDC_BUTTON10 ))->SetState(0);
			break;

	}	
	
	CDialog::OnKeyDown(nChar, nRepCnt, nFlags);
}

void CKeyHelpDlg::OnButton1() 
{
	// TODO: Add your control notification handler code here
	m_strHelp = "블럭을 왼쪽으로 이동";
	UpdateData( FALSE );
	((CButton*)GetDlgItem( IDC_BUTTON1 ))->SetState(1);
	int i;
	BOOL bMove = TRUE;
	for( i = 0 ; i < 3 ; i++ )
		if( m_HexMap[m_nBY+i][m_nBX-1] != 'o' )
			bMove = FALSE;
	if( bMove )
	{
		EraseBlockSet();
		m_nBX--;
		PutBlockSet();
	}
	::Sleep( 500 );
	((CButton*)GetDlgItem( IDC_BUTTON1 ))->SetState(0);

}

void CKeyHelpDlg::OnButton2() 
{
	// TODO: Add your control notification handler code here
	m_strHelp = "블럭순서 변경(아래로)";
	UpdateData( FALSE );
	((CButton*)GetDlgItem( IDC_BUTTON2 ))->SetState(1);
	ShiftBlockSet( 1 );
	::Sleep( 500 );
	((CButton*)GetDlgItem( IDC_BUTTON2 ))->SetState(0);			
}

void CKeyHelpDlg::OnButton3() 
{
	// TODO: Add your control notification handler code here
	m_strHelp = "블럭을 오른쪽으로 이동";
	UpdateData( FALSE );
	((CButton*)GetDlgItem( IDC_BUTTON3 ))->SetState(1);
	int i;
	BOOL bMove = TRUE;
	for( i = 0 ; i < 3 ; i++ )
		if( m_HexMap[m_nBY+i][m_nBX+1] != 'o' )
			bMove = FALSE;
	if( bMove )
	{
		EraseBlockSet();
		m_nBX++;
		PutBlockSet();
	}
	::Sleep( 500 );
	((CButton*)GetDlgItem( IDC_BUTTON3 ))->SetState(0);			

}

void CKeyHelpDlg::OnButton4() 
{
	// TODO: Add your control notification handler code here
	m_strHelp = "블럭순서 변경(위로)";
	UpdateData( FALSE );
	((CButton*)GetDlgItem( IDC_BUTTON4 ))->SetState(1);
	ShiftBlockSet( 0 );
	::Sleep( 500 );
	((CButton*)GetDlgItem( IDC_BUTTON4 ))->SetState(0);				
}

void CKeyHelpDlg::OnButton5() 
{
	// TODO: Add your control notification handler code here
	m_strHelp = "블럭을 왼쪽으로 이동";
	UpdateData( FALSE );
	((CButton*)GetDlgItem( IDC_BUTTON5 ))->SetState(1);
	int i;
	BOOL bMove = TRUE;
	for( i = 0 ; i < 3 ; i++ )
		if( m_HexMap[m_nBY+i][m_nBX-1] != 'o' )
			bMove = FALSE;
	if( bMove )
	{
		EraseBlockSet();
		m_nBX--;
		PutBlockSet();
	}
	::Sleep( 500 );
	((CButton*)GetDlgItem( IDC_BUTTON5 ))->SetState(0);				
}

void CKeyHelpDlg::OnButton6() 
{
	// TODO: Add your control notification handler code here
	m_strHelp = "블럭순서 변경(아래로)";
	UpdateData( FALSE );
	((CButton*)GetDlgItem( IDC_BUTTON6 ))->SetState(1);
	ShiftBlockSet( 1 );
	::Sleep( 500 );
	((CButton*)GetDlgItem( IDC_BUTTON6 ))->SetState(0);				
}

void CKeyHelpDlg::OnButton7() 
{
	// TODO: Add your control notification handler code here
	m_strHelp = "블럭을 오른쪽으로 이동";
	UpdateData( FALSE );
	((CButton*)GetDlgItem( IDC_BUTTON7 ))->SetState(1);
	int i;
	BOOL bMove = TRUE;
	for( i = 0 ; i < 3 ; i++ )
		if( m_HexMap[m_nBY+i][m_nBX+1] != 'o' )
			bMove = FALSE;
	if( bMove )
	{
		EraseBlockSet();
		m_nBX++;
		PutBlockSet();
	}
	::Sleep( 500 );
	((CButton*)GetDlgItem( IDC_BUTTON7 ))->SetState(0);				
}

void CKeyHelpDlg::OnButton8() 
{
	// TODO: Add your control notification handler code here
	m_strHelp = "블럭순서 변경(위로)";
	UpdateData( FALSE );
	((CButton*)GetDlgItem( IDC_BUTTON8 ))->SetState(1);
	ShiftBlockSet( 0 );
	::Sleep( 500 );
	((CButton*)GetDlgItem( IDC_BUTTON8 ))->SetState(0);				
}

void CKeyHelpDlg::OnButton9() 
{
	// TODO: Add your control notification handler code here
	m_strHelp = "블럭 빨리 떨어뜨리기";
	UpdateData( FALSE );
	((CButton*)GetDlgItem( IDC_BUTTON9 ))->SetState(1);
	::Sleep( 500 );
	((CButton*)GetDlgItem( IDC_BUTTON9 ))->SetState(0);	
}

void CKeyHelpDlg::OnButton10() 
{
	// TODO: Add your control notification handler code here
	m_strHelp = "게임 일시 정지";
	UpdateData( FALSE );
	((CButton*)GetDlgItem( IDC_BUTTON10 ))->SetState(1);
	::Sleep( 500 );
	((CButton*)GetDlgItem( IDC_BUTTON10 ))->SetState(0);	
}
