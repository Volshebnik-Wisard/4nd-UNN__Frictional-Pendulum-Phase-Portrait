
// Phase-Portrait.h : главный файл заголовка для приложения PROJECT_NAME
//

#pragma once

#ifndef __AFXWIN_H__
	#error "включить stdafx.h до включения этого файла в PCH"
#endif

#include "resource.h"		// основные символы


// CPhasePortraitApp:
// О реализации данного класса см. Phase-Portrait.cpp
//

class CPhasePortraitApp : public CWinApp
{
public:
	CPhasePortraitApp();

// Переопределение
public:
	virtual BOOL InitInstance();

// Реализация

	DECLARE_MESSAGE_MAP()
};

extern CPhasePortraitApp theApp;