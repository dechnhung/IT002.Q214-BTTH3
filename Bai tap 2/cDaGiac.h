#pragma once
#include "Diem.h"
class cDaGiac {
private:
	int n; // Số lượng điểm
	Diem* dinh; // Mảng các điểm
public:
	cDaGiac();
	~cDaGiac();
	cDaGiac(const cDaGiac& dg);
	void Nhap();
	void Xuat();
	bool HopLe();
	double ChuVi();
	double DienTich();
	void TinhTien(double dx, double dy);
	void Quay(double goc);
	void PhongToThuNho(double k);
	int GetSoDinh();
	Diem GetDinh(int pos);
};

