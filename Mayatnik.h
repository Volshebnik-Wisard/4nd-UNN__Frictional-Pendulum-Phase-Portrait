#pragma once
#include<cmath>
#include<fstream>
#include<iomanip>
#include"Phase-PortraitDlg.h"
class Mayatnik
{
private:
	double pi;
	double g;
	double l1;
	double m1;
	double u1;
	double k1;
	double fi;
	double v;
	double t;
	double dt;
	double N;
	int iter1;
	double gg2;
	double mmin_fi;
	double mmax_fi;

protected:

	double func(double fi);//правая часть ДУ
public:
	Mayatnik(double fi0, double l, double m, double k, double g2, double min_fi, double max_fi);//коструктор, первичная инициализация переменных
	double vmax(double v);
	void Start(CPhasePortraitDlg& dlg);
};