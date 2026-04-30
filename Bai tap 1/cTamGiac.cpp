#include "cTamGiac.h"
using namespace std;
cTamGiac::cTamGiac() {

}
cTamGiac::cTamGiac(Diem a, Diem b, Diem c) {
	A = a;
	B = b;
	C = c;
}
void cTamGiac::Nhap() {
	cout << "Nhap diem A:\n";
	A.Nhap();
	cout << "Nhap diem B:\n";
	B.Nhap();
	cout << "Nhap diem C:\n";
	C.Nhap();
}
void cTamGiac::Xuat() {
	cout << "A = "; A.Xuat(); cout << endl;
	cout << "B = "; B.Xuat(); cout << endl;
	cout << "C = "; C.Xuat(); cout << endl;
}
string cTamGiac::PhanLoai() {
	double a = B.KhoangCach(C);
	double b = C.KhoangCach(A);
	double c = A.KhoangCach(B);
	const double eps = 1e-6;
	
	if (a + b <= c + eps || b + c <= a + eps || c + a <= b + eps) {
		return "Khong phai tam giac";
	}
	if (fabs(a - b) < eps && fabs(b - c) < eps)
		return "Tam giac deu";
	if (fabs(a * a + b * b - c * c) < eps || fabs(a * a + c * c - b * b) < eps || fabs(b * b + c * c - a * a) < eps)
		return "Tam giac vuong";
	if (fabs(a - b) < eps || fabs(b - c) < eps || fabs(a - c) < eps)
		return "Tam giac can";
	return "Tam giac thuong";
}
double cTamGiac::ChuVi() {
	return A.KhoangCach(B) + B.KhoangCach(C) + C.KhoangCach(A);
}
double cTamGiac::DienTich() {
	double a = B.KhoangCach(C);
	double b = C.KhoangCach(A);
	double c = A.KhoangCach(B);
	double p = (a + b + c) / 2;
	return sqrt(p * (p - a) * (p - b) * (p - c));
}
void cTamGiac::TinhTien(double dx, double dy) {
	A.TinhTien(dx, dy);
	B.TinhTien(dx, dy);
	C.TinhTien(dx, dy);
}
void cTamGiac::Quay(double angle) {
	A.Quay(angle);
	B.Quay(angle);
	C.Quay(angle);
}
void cTamGiac::PhongToThuNho(double k) {
	A.PhongToThuNho(k);
	B.PhongToThuNho(k);
	C.PhongToThuNho(k);
}