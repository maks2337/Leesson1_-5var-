
// Leesson1_(5var).h: главный файл заголовка для приложения PROJECT_NAME
//

#pragma once

#ifndef __AFXWIN_H__
	#error "включить pch.h до включения этого файла в PCH"
#endif

#include "resource.h"		// основные символы


// CLeesson15varApp:
// Сведения о реализации этого класса: Leesson1_(5var).cpp
//

class CLeesson15varApp : public CWinApp
{
public:
	CLeesson15varApp();

// Переопределение
public:
	virtual BOOL InitInstance();

// Реализация

	DECLARE_MESSAGE_MAP()
};

extern CLeesson15varApp theApp;
