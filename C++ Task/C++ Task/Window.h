#pragma once
#include<Windows.h>

//class Window
//{
//public:
//	//ウィンドウを作成する
//	bool Create(HINSTANCE hInstance, int nCmdShow);
//	
//	//ウィンドウのハンドルを取得する関数
//	HWND GetHandle() const;
//
//private:
//	HWND hwnd = nullptr;
//};

LRESULT CALLBACK WindowProc(
	HWND hwnd,
	UINT uMsg,
	WPARAM wParam,
	LPARAM lParam
);