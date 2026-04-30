#pragma once
#include <iostream>
#include <cmath>
using namespace std;

class Diem {
	double x, y;
public:
	Diem();
	Diem(double Ox, double Oy);
	void Nhap();
	void Xuat();
	double KhoangCach(const Diem& p);
	void TinhTien(double dx, double dy);
	void Quay(double angle);
	void PhongToThuNho(double k);
};