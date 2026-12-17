// WinMain.cpp : Defines the entry point for the application.
//

#include "stdafx.h"

// 함수 선언
BOOL InitInstance(HINSTANCE hInstance, int nCmdShow);
BOOL InitApplication(HINSTANCE hInstance);
int Run();
LRESULT WINAPI WndProc(HWND hWnd, UINT message, 
	WPARAM wParam, LPARAM lParam);

// WinMain 함수
int APIENTRY WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, 
	LPSTR lpCmdLine, int nCmdShow)
{
	// 프로그램 초기화
	if(!hPrevInstance)  // 인스턴스가 처음 생성되는 경우에만 실행
		if(!InitApplication(hInstance))
			return FALSE;

	// 인스턴스 초기화
	if(!InitInstance(hInstance, nCmdShow))
		return FALSE;

	// 메시지 루프
	return Run();
}

// 프로그램 초기화: 윈도우 클래스 등록
BOOL InitApplication(HINSTANCE hInstance)
{
	WNDCLASS wc;
	wc.style = CS_HREDRAW|CS_VREDRAW;
	wc.lpfnWndProc = WndProc;
	wc.hInstance = hInstance;
	wc.hIcon = LoadIcon(NULL, IDI_APPLICATION);
	wc.hCursor = LoadCursor(NULL, IDC_ARROW);
	wc.hbrBackground = (HBRUSH)GetStockObject(WHITE_BRUSH);
	wc.lpszMenuName = NULL;
	wc.lpszClassName = "ExampleClass";
	wc.cbClsExtra = 0;
	wc.cbWndExtra = 0;
	
	return RegisterClass(&wc);
}

// 인스턴스 초기화: 윈도우 생성
BOOL InitInstance(HINSTANCE hInstance, int nCmdShow)
{
	HWND hWnd;

	if(!(hWnd = CreateWindow("ExampleClass", "C로 만든 프로그램",
		WS_OVERLAPPEDWINDOW,
		CW_USEDEFAULT, CW_USEDEFAULT, 
		CW_USEDEFAULT, CW_USEDEFAULT,
		NULL, NULL, hInstance, NULL))) return FALSE;

	ShowWindow(hWnd, nCmdShow);
	UpdateWindow(hWnd);

	return TRUE;
}

// 메시지 루프
int Run()
{
	MSG msg;
	while(GetMessage(&msg, NULL, NULL, NULL))
	{
		TranslateMessage(&msg);
		DispatchMessage(&msg);
	}
	return (int)msg.wParam;
}

// 윈도우 프로시저: 메시지 처리
LRESULT WINAPI WndProc(HWND hWnd, UINT message, 
	WPARAM wParam, LPARAM lParam)
{
	HDC			hDC;
	PAINTSTRUCT 	ps;
	RECT			rect;

	switch(message)
	{
		case WM_PAINT:
			hDC = BeginPaint(hWnd, &ps);
			GetClientRect(hWnd, &rect);
			DrawText(hDC, "마우스 버튼을 클릭해 보세요.", -1, &rect,
				DT_SINGLELINE|DT_CENTER|DT_VCENTER);
			EndPaint(hWnd, &ps);
			return 0;
		case WM_LBUTTONDOWN:
			MessageBox(hWnd, "마우스 버튼이 클릭 되었습니다.", "알림", MB_OK);
			break;
		case WM_DESTROY:
			// 윈도우가 닫히면 프로그램을 종료	
			PostQuitMessage(0);
			break;
	}
	return DefWindowProc(hWnd, message, wParam, lParam);
}
