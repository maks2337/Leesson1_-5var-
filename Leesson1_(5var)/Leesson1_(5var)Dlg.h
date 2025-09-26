
// Leesson1_(5var)Dlg.h: файл заголовка
//

#pragma once


// Диалоговое окно CLeesson15varDlg
class CLeesson15varDlg : public CDialogEx
{
// Создание
public:
	CLeesson15varDlg(CWnd* pParent = nullptr);	// стандартный конструктор

// Данные диалогового окна
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_LEESSON1_5VAR_DIALOG };
#endif

	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// поддержка DDX/DDV


// Реализация
protected:
	HICON m_hIcon;

	// Созданные функции схемы сообщений
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	DECLARE_MESSAGE_MAP()
public:
	afx_msg void OnEnChangeEdit1();
	float rad;
	float h;
//	CString result;
	afx_msg void OnBnClickedOk();
	CString result;
};
