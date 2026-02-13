
// Phase-PortraitDlg.h : файл заголовка
//

#pragma once
#include"Drawer.h"


// диалоговое окно CPhasePortraitDlg
class CPhasePortraitDlg : public CDialogEx
{
	// Создание
public:
	CPhasePortraitDlg(CWnd* pParent = NULL);	// стандартный конструктор

	// Данные диалогового окна
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_PHASEPORTRAIT_DIALOG };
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
	Drawer drv;
	Drawer graphX;
	Drawer graphX2;


	bool STOP;
	afx_msg void OnBnClickedOk();
	afx_msg void OnBnClickedButton1();

	afx_msg void OnBnClickedButton2();
	// начальный угол отклонения

	double m;
	double l;
	double fi0;
	double u;
	double k;
	double Period;
	double Half_Period;
	CString Friction;
	afx_msg void OnBnClickedButton3();
	afx_msg void OnBnClickedButton4();
	afx_msg void OnBnClickedButton5();
	afx_msg void OnBnClickedButton6();
	double min_fi;
	double max_fi;
	double g2;
	afx_msg void OnBnClickedButton7();
	afx_msg void OnBnClickedButton8();
};
