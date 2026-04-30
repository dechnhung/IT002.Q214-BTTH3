#include "cDaGiac.h"
const double eps = 1e-5;
cDaGiac::cDaGiac() {
	n = 0;
	dinh = nullptr;
}
cDaGiac::~cDaGiac() {
	delete[] dinh;
}
cDaGiac::cDaGiac(const cDaGiac& dg) {
	n = dg.n;
	dinh = new Diem[n];
	for (int i = 0; i < n; i++) {
		dinh[i] = dg.dinh[i];
	}
}
void cDaGiac::Nhap() {
	bool check = false;
	do {
		cout << "Nhap so luong dinh (n >= 3): ";
		cin >> n;
		if (cin.fail() || n < 3) {
			cout << "Khong dung dinh dang, nhap lai!\n";
			cin.clear();
			cin.ignore(1000, '\n');
		}
		else check = true;
	} while (!check);
	delete[] dinh;
	dinh = new Diem[n];
	for (int i = 0; i < n; i++) {
		cout << "Nhap dinh " << i << ": " << endl;
		dinh[i].Nhap();
	}
}
void cDaGiac::Xuat() {
	cout << "Da giac co " << n << " dinh: " << endl;
	for (int i = 0; i < n; i++) {
		dinh[i].Xuat();
		if (i < n - 1) cout << ", ";
	}
	cout << endl;
}
bool cDaGiac::HopLe() {
	if (n < 3) return false;
	for (int i = 0; i < n - 1; i++) {
		int now = i;
		int next1 = (i + 1) % n;
		int next2 = (i + 2) % n;
		if (dinh[now].KhoangCach(dinh[next1]) < eps) {
			return false;
		}
		double x1 = dinh[now].GetX();
		double y1 = dinh[now].GetY();
		double x2 = dinh[next1].GetX();
		double y2 = dinh[next1].GetY();
		double x3 = dinh[next2].GetX();
		double y3 = dinh[next2].GetY();
		double cross = (x2 - x1) * (y3 - y1) - (y2 - y1) * (x3 - x1);
		if (abs(cross) < eps) {
			return false;
		}
	}
	return true;
}
double cDaGiac::ChuVi() {
	double p = 0;
	for (int i = 0; i < n; i++) {
		p += dinh[i].KhoangCach(dinh[(i + 1) % n]);
	}
	return p;
}
double cDaGiac::DienTich() {
	if (n < 3) return 0;
	double s = 0;
	for (int i = 0; i < n; i++) {
		s += dinh[i].GetX() * dinh[(i + 1) % n].GetY() - dinh[i].GetY() * dinh[(i + 1) % n].GetX();
	}
	return fabs(s) / 2.0;
}
void cDaGiac::TinhTien(double dx, double dy) {
	for (int i = 0; i < n; i++) {
		dinh[i].TinhTien(dx, dy);
	}
}
void cDaGiac::Quay(double goc) {
	for (int i = 0; i < n; i++) {
		dinh[i].Quay(goc);
	}
}
void cDaGiac::PhongToThuNho(double k) {
	for (int i = 0; i < n; i++) {
		dinh[i].PhongToThuNho(k);
	}
}