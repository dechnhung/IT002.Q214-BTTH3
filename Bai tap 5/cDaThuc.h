#pragma once
#include <iostream>
#include <cmath>
using namespace std;
class cDaThuc {
private:
	long long n;
	double* A;
public:
	cDaThuc();
	cDaThuc(long long n, double* a);
	~cDaThuc();
	void Nhap();
	void Xuat();
	double TinhGiaTri(double x);
	cDaThuc Cong(const cDaThuc& D);
	cDaThuc Tru(const cDaThuc& D);
};

