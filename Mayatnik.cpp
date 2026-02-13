#include"stdafx.h"
#include"Mayatnik.h"
#include<cmath>
using namespace std;

Mayatnik::Mayatnik(double fi0, double l, double m, double k, double g2, double min_fi, double max_fi)
{
	pi = 4 * atan(1);
	g = 9.81;
	l1 = 1 / l;
	m1 = m;
	u1 = sqrt(g / l);
	k1 = k;
	fi = fi0;
	v = 0.0;
	t = 0;
	dt = 0.005 * 2 * pi / sqrt(g / l1);
	N = 0;
	gg2 = g2;
	mmin_fi = min_fi;
	mmax_fi = max_fi;
}



double Mayatnik::func(double fi)
{

	//iter1 - dlg.Half_Period - это полупериоды.
	if (fi > mmin_fi && fi < mmax_fi)
	{
		if (iter1 % 2 == 0)
		{
			return	-((g + gg2) * l1) * sin(fi) - (k1 * v * v) - abs(m1 * u1 * (m1)*g * abs(cos(fi)) * 0.05 * l1) / m1;
		}
		else
		{
			return	-((g + gg2) * l1) * sin(fi) - (k1 * v * v) + abs(m1 * u1 * (m1)*g * abs(cos(fi)) * 0.05 * l1) / m1;
		}
	}
	else
	{
		if (iter1 % 2 == 0)
		{
			return	-(g * l1) * sin(fi) - (k1 * v * v) - abs(m1 * u1 * m1 * g * abs(cos(fi)) * 0.05 * l1) / m1;
		}
		else
		{
			return	-(g * l1) * sin(fi) - (k1 * v * v) + abs(m1 * u1 * m1 * g * abs(cos(fi)) * 0.05 * l1) / m1;

		}
	}

}

double Mayatnik::vmax(double v)
{

	double vmax = v;
	if (v > vmax)
	{
		vmax = v;
	}
	return vmax;
}


void Mayatnik::Start(CPhasePortraitDlg& dlg)
{


	dlg.STOP = false;

	//график х от v
	dlg.graphX.DrawGraphScene(-fi, fi, -sqrt(2 * g * l1 * (1 - cos(fi))), sqrt(2 * g * l1 * (1 - cos(fi))));
	dlg.graphX.SetGraphStart(fi, v, -fi, fi, -sqrt(2 * g * l1 * (1 - cos(fi))), sqrt(2 * g * l1 * (1 - cos(fi))));

	vector<double> xgraphX, ygraphX, xgraphX2, ygraphX2;

	bool flag1 = true;
	bool flag2 = true;
	iter1 = 0;

	double k[4];
	double X, V;
	double v2 = v;
	double x1 = fi;
	int i = 0;
	t = 0;

	do
	{
		X = x1;
		V = v2;
		t = i * dt;
		k[0] = func(X) * dt;
		k[1] = func(X + V * dt / 2.) * dt;
		k[2] = func(X + V * dt / 2. + k[0] * dt / 4.) * dt;
		k[3] = func(X + V * dt + k[1] * dt / 2.) * dt;

		x1 = X + V * dt + (k[0] + k[1] + k[2]) * dt / 6.;
		v2 = V + (k[0] + 2 * k[1] + 2 * k[2] + k[3]) / 6.;
		v = v2;
		i++;


		if (v2 > 0)
		{
			flag1 = true;
		}
		if (v2 < 0)
		{
			flag1 = false;
		}
		if (flag2 != flag1)
		{
			iter1++;
			dlg.Half_Period = iter1;
			dlg.Period = round(dlg.Half_Period / 2);
			dlg.UpdateData(FALSE);
			flag2 = flag1;
		}
		if (iter1 >= 2)
		{
			dlg.UpdateData(FALSE);
			dlg.Friction = "Есть.";
		}
		else
		{
			dlg.UpdateData(FALSE);
			dlg.Friction = "Нет.";
		}




		if (v2 < (Mayatnik::vmax(v2) / 100000))
		{
			v = 0;
		}


		dlg.drv.Draw(x1, l1, mmax_fi, mmin_fi, gg2);

		dlg.graphX.PrintGraphDot(x1, v2, -fi, fi, -sqrt(2 * g * l1 * (1 - cos(fi))), sqrt(2 * g * l1 * (1 - cos(fi))), xgraphX, ygraphX);

		Sleep(5);

		MSG msg;
		while (PeekMessage(&msg, NULL, 0, 0, PM_REMOVE))
		{
			if (msg.message == WM_QUIT)break;
			TranslateMessage(&msg);
			DispatchMessage(&msg);
		}


	} while (dlg.STOP == false);

}