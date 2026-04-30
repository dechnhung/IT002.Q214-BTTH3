#pragma once
#include "Diem.h"
#include <string>
class cTamGiac {
private:
	Diem A, B, C;
public:
	cTamGiac();
	cTamGiac(Diem a, Diem b, Diem c);
	void Nhap();
	void Xuat();
	string PhanLoai();
	double ChuVi();
	double DienTich();
	void TinhTien(double dx, double dy);
	void Quay(double angle);
	void PhongToThuNho(double k);
};