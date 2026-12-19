#include"Window.h"
#include<Windows.h>

bool RegisterWindowClass(HINSTANCE hInstance)
{
	WNDCLASS wc{};

	wc.lpfnWndProc = WindowProc;
	wc.hInstance = hInstance;
	wc.lpszClassName = "GameWindow";
	wc.hCursor = LoadCursor(NULL, IDC_ARROW);
	wc.hbrBackground = (HBRUSH)(COLOR_WINDOW + 1);
	
	return RegisterClass(&wc) != 1;
}



//ウィンドウ本体の作成
HWND CreateGameWindow(HINSTANCE hInstance)
{
	HWND hwnd = CreateWindow(
		"GameWindow",
		"C++ Task",
		WS_EX_OVERLAPPEDWINDOW,
		CW_USEDEFAULT,
		CW_USEDEFAULT,
		1280,
		720,
		NULL,
		NULL,
		hInstance,
		NULL
	);
}

