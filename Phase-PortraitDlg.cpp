
// Phase-PortraitDlg.cpp : файл реализации
//

#include "stdafx.h"
#include "Phase-Portrait.h"
#include "Phase-PortraitDlg.h"
#include "afxdialogex.h"
#include"Mayatnik.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif



// диалоговое окно CPhasePortraitDlg

CPhasePortraitDlg::CPhasePortraitDlg(CWnd* pParent /*=NULL*/)
	: CDialogEx(IDD_PHASEPORTRAIT_DIALOG, pParent)
	, m(0.1)
	, l(1)
	, fi0(1.57)
	, k(9.8e-2)
	, Period(0)
	, Half_Period(0)
	, Friction(_T(""))
	, min_fi(-0.8)
	, max_fi(-0.4)
	, g2(0.0)
{
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CPhasePortraitDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);

	//  DDX_Control(pDX, IDC_EDIT1, v0ctrl);

	DDX_Text(pDX, IDC_EDIT1, m);
	DDX_Text(pDX, IDC_EDIT2, l);
	DDX_Text(pDX, IDC_EDIT3, fi0);
	DDX_Text(pDX, IDC_EDIT6, k);
	DDX_Text(pDX, IDC_EDIT5, Period);
	DDX_Text(pDX, IDC_EDIT4, Half_Period);
	DDX_Text(pDX, IDC_EDIT7, Friction);
	DDX_Text(pDX, IDC_EDIT8, min_fi);
	DDX_Text(pDX, IDC_EDIT9, max_fi);
	DDX_Text(pDX, IDC_EDIT10, g2);
}

BEGIN_MESSAGE_MAP(CPhasePortraitDlg, CDialogEx)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDOK, &CPhasePortraitDlg::OnBnClickedOk)
	ON_BN_CLICKED(IDC_BUTTON1, &CPhasePortraitDlg::OnBnClickedButton1)
	ON_BN_CLICKED(IDC_BUTTON2, &CPhasePortraitDlg::OnBnClickedButton2)
	ON_BN_CLICKED(IDC_BUTTON3, &CPhasePortraitDlg::OnBnClickedButton3)
	ON_BN_CLICKED(IDC_BUTTON4, &CPhasePortraitDlg::OnBnClickedButton4)
	ON_BN_CLICKED(IDC_BUTTON5, &CPhasePortraitDlg::OnBnClickedButton5)
	ON_BN_CLICKED(IDC_BUTTON6, &CPhasePortraitDlg::OnBnClickedButton6)
	ON_BN_CLICKED(IDC_BUTTON7, &CPhasePortraitDlg::OnBnClickedButton7)
	ON_BN_CLICKED(IDC_BUTTON8, &CPhasePortraitDlg::OnBnClickedButton8)
END_MESSAGE_MAP()


// обработчики сообщений CPhasePortraitDlg

BOOL CPhasePortraitDlg::OnInitDialog()
{
	CDialogEx::OnInitDialog();


	// Задает значок для этого диалогового окна.  Среда делает это автоматически,
	//  если главное окно приложения не является диалоговым
	SetIcon(m_hIcon, TRUE);			// Крупный значок
	SetIcon(m_hIcon, FALSE);		// Мелкий значок

	// TODO: добавьте дополнительную инициализацию
	drv.Create(GetDlgItem(IDC_MAYATNIC_PICTURE)->GetSafeHwnd());
	graphX.Create(GetDlgItem(IDC_GRAPH_X)->GetSafeHwnd());



	return TRUE;  // возврат значения TRUE, если фокус не передан элементу управления
}

void CPhasePortraitDlg::OnSysCommand(UINT nID, LPARAM lParam)
{
	CDialogEx::OnSysCommand(nID, lParam);
}

// При добавлении кнопки свертывания в диалоговое окно нужно воспользоваться приведенным ниже кодом,
//  чтобы нарисовать значок.  Для приложений MFC, использующих модель документов или представлений,
//  это автоматически выполняется рабочей областью.

void CPhasePortraitDlg::OnPaint()
{
	if (IsIconic())
	{
		CPaintDC dc(this); // контекст устройства для рисования

		SendMessage(WM_ICONERASEBKGND, reinterpret_cast<WPARAM>(dc.GetSafeHdc()), 0);

		// Выравнивание значка по центру клиентского прямоугольника
		int cxIcon = GetSystemMetrics(SM_CXICON);
		int cyIcon = GetSystemMetrics(SM_CYICON);
		CRect rect;
		GetClientRect(&rect);
		int x = (rect.Width() - cxIcon + 1) / 2;
		int y = (rect.Height() - cyIcon + 1) / 2;

		// Нарисуйте значок
		dc.DrawIcon(x, y, m_hIcon);
	}
	else
	{
		CDialogEx::OnPaint();
	}
}

// Система вызывает эту функцию для получения отображения курсора при перемещении
//  свернутого окна.
HCURSOR CPhasePortraitDlg::OnQueryDragIcon()
{
	return static_cast<HCURSOR>(m_hIcon);
}


void CPhasePortraitDlg::OnBnClickedOk()
{
	// TODO: добавьте свой код обработчика уведомлений
	//блокируем изменияемые окна
	UpdateData(TRUE);

	if (m < -10 || m > 10 || m == 0 || l < 0 || l > 2 || fi0 > 3.14 || fi0 < -3.14 || k < 0 || k>100 || min_fi < -3.14 || min_fi > 3.14 || max_fi > 3.14 || max_fi < -3.14 || g2 < -2 || g2 > 1000)
	{
		m = 0.001;
		l = 1;
		fi0 = 1.57;
		k = 0;

		UpdateData(FALSE);
		MessageBox(L"\t  1.  -10  <=  m  <= 10  \t\n\n\t  2.  m не равна 0  \t\n\n\t  3.  0  <  l  <=  2  \t\n\n\t  4.  -3.14  <=  fi0  <=  3.14  \t\n\n\t  5.  -3.14  <=  min_fi  <=  3.14  \t\n\n\t  6.  -3.14  <=  max_fi  <=  3.14  \t\n\n\t  7.  0  <  k  <=  100  \t\n\n\t  8.  -2  <  g2  <=  1000 \t", L"Предупреждение!!!");
		return;
	}

	Mayatnik may(fi0, l, m, k, g2, min_fi, max_fi);
	may.Start(*this);

	//v0ctrl.EnableWindow(TRUE);
}

void CPhasePortraitDlg::OnBnClickedButton1()
{
	// TODO: добавьте свой код обработчика уведомлений
	STOP = true;
	CDialogEx::OnOK();
}


void CPhasePortraitDlg::OnBnClickedButton2()
{
	// TODO: добавьте свой код обработчика уведомлений
	STOP = true;
}

void CPhasePortraitDlg::OnBnClickedButton3()
{
	m = 0.001;
	l = 1;
	fi0 = 1.57;
	k = 0;
	min_fi = -0.8;
	max_fi = -0.4;
	g2 = 0.0;
	UpdateData(FALSE);
}
void CPhasePortraitDlg::OnBnClickedButton6()
{
	m = 0.001;
	l = 1.8;
	fi0 = 3;
	k = 0;
	min_fi = -0.8;
	max_fi = -0.4;
	g2 = 0.0;
	UpdateData(FALSE);
}


void CPhasePortraitDlg::OnBnClickedButton4()
{
	m = 0.8;
	UpdateData(FALSE);
}


void CPhasePortraitDlg::OnBnClickedButton5()
{
	k = 0.05;
	UpdateData(FALSE);
}





void CPhasePortraitDlg::OnBnClickedButton7()
{
	min_fi = -1.57;
	max_fi = -0.4;
	g2 = 10.0;
	UpdateData(FALSE);
}


void CPhasePortraitDlg::OnBnClickedButton8()
{
	min_fi = -0.2;
	max_fi = -0.1;
	g2 = 100.0;
	UpdateData(FALSE);
}
