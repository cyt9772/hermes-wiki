#include <windows.h> // 각종 메시지와 윈도우즈 API등이 선언된 헤더 파일로
                     // 윈도우즈 프로그램에 반드시 포함해야 한다.

#include "Test.h"    // 함수 원형이 선언된 헤더 파일
#include "resource.h"

int WINAPI WinMain( HINSTANCE hInstance, HINSTANCE hPrevInstance,
                      LPTSTR lpCmdLine, int nCmdShow)
{
	static char szAppName[]  = "TestSDK_버전1"; // 윈도우 클래스 이름
	static char szTitle[]    = "TestSDK 윈도우즈 프로그램"; // 타이틀 바에 출력될 문자열

	MSG         msg;  // 메시지 구조체
	HWND        hWnd; // 윈도우 핸들
	WNDCLASSEX  wc;   // 윈도우 클래스 구조체

	//================================================
    // 메인 응용 프로그램을 구성하는 구조체인 윈도우 
    // 클래스의 각 요소 값을 설정한다.
	//================================================

	wc.cbSize = sizeof(WNDCLASSEX); // 윈도우 클래스 구조체의 크기    
	wc.style  = CS_HREDRAW | CS_VREDRAW; // 클래스 스타일 
	wc.lpfnWndProc   = WndProc; // 윈도우 프로시저에 대한 포인터      
	wc.cbClsExtra    = 0; // 윈도우 클래스의 데이터 영역    
	wc.cbWndExtra    = 0; // 윈도우의 데이터 영역                    
	wc.hInstance     = hInstance; // 인스턴스 핸들             
	wc.hIcon         = LoadIcon(NULL, IDI_APPLICATION); // 사용할 아이콘 핸들
	wc.hCursor       = LoadCursor(NULL, IDC_ARROW); // 사용할 커서 핸들
	wc.hbrBackground = GetSysColorBrush(COLOR_INFOBK); // 배경색을 표현할 브러쉬 핸들
	wc.lpszMenuName  = MAKEINTRESOURCE(IDR_MYMENU); // 메뉴 이름            
	wc.lpszClassName = szAppName; // 윈도우 클래스 이름              
	wc.hIconSm       = LoadIcon(NULL, IDI_APPLICATION); // 사용할 작은 아이콘 핸들

	//================================================
    // 윈도우 클래스를 등록한다.
	//================================================
    
	RegisterClassEx(&wc); // 윈도우즈 시스템에 윈도우 클래스 등록
  
	//================================================
    // 메인 윈도우를 생성한다.
	//================================================
    
    hWnd = CreateWindow( szAppName, // 윈도우 클래스 이름
                         szTitle,   // 타이틀 바에 출력될 문자열 
                         WS_OVERLAPPEDWINDOW, // 윈도우 스타일
                         CW_USEDEFAULT, // 윈도우의 좌측 상단의 X좌표 
						 CW_USEDEFAULT, // 윈도우의 좌측 상단의 Y좌표 
                         CW_USEDEFAULT, // 윈도우의 폭(Width)
						 CW_USEDEFAULT, // 윈도우의 높이(Height) 
                         NULL, // 부모 윈도우의 핸들             
                         NULL, // 메뉴 또는 자식 윈도우의 식별자              
                         hInstance, // 윈도우를 생성한 인스턴스 핸들        
                         NULL  // CREATESTRUCT 구조체를 통해 전달되는 값              
                        );

	if ( !hWnd ) 
		return( FALSE );
	//================================================
    // 메인 윈도우를 화면에 출력한다.
	//================================================
	ShowWindow( hWnd, nCmdShow ); // 윈도우를 화면에 출력
	UpdateWindow( hWnd ); // 윈도우의 사용자 영역을 칠한다.        

	//===================================================================
    // 응용 프로그램이 종료될 때까지 메시지 큐로부터 메시지를 읽어들인다.
	//===================================================================
	while( GetMessage( &msg, NULL, 0, 0) )   
    {
		TranslateMessage( &msg ); 
		DispatchMessage( &msg );  
    }

    return( msg.wParam ); 
}


LRESULT CALLBACK WndProc( HWND hWnd, UINT uMsg, 
						 WPARAM wParam, LPARAM lParam )
{
   
   switch ( uMsg ) 
   {
	   case WM_RBUTTONDOWN: // 마우스 우측 버튼을 누른 경우
		   {
			   int nFlag;
			   nFlag =  MessageBox(hWnd, "다시 부팅할까요?",
							"경고", MB_ICONSTOP|MB_YESNO);
			   
			   if(nFlag == IDYES) // [YES]버튼을 누르면 재부팅
				   ExitWindowsEx( EWX_REBOOT, 0);
			   break;
		   }
	   case WM_DESTROY:
		   PostQuitMessage(0);
		   break;
		   
       case WM_COMMAND: // 메뉴나 툴바 버튼등을 눌렀을 경우
		   {
			   switch(LOWORD(wParam))
			   {
               case ID_WINDOW_TEST: // [파일/테스트용]메뉴 항목을 선택했을 경우
				   MessageBeep(MB_ICONQUESTION);
				   break;

			   case ID_WINDOW_EXIT: // [파일/종료]메뉴 항목을 선택했을 경우
				   DestroyWindow( hWnd ); // 윈도우 소멸
				   break;
			   }
			   break;
		   }

	   default :
            return DefWindowProc( hWnd, uMsg, wParam, lParam );
   }
 
   return( 0L );
}


