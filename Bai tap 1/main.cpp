#include "cTamGiac.h"
#define Pi 3.14159265358979323846
int main() {
	cTamGiac t;
	t.Nhap();
	cout << "Tam giac vua nhap:\n";
	t.Xuat();
	cout << "Loai tam giac: " << t.PhanLoai() << endl;
	cout << "Chu vi tam giac: " << t.ChuVi() << endl;
	cout << "Dien tich tam giac: " << t.DienTich() << endl;
	double dx, dy;
	cout << "Nhap dx dy de tinh tien: ";
	cin >> dx >> dy;
	t.TinhTien(dx, dy);
	cout << "Tam giac sau khi tinh tien:\n";
	t.Xuat();
	double angle;
	cout << "Nhap goc quay (do): ";
	cin >> angle;	// tinh theo do
	angle = angle * Pi / 180; // chuyen sang radian
	t.Quay(angle);
	cout << "Tam giac sau khi quay:\n";
	t.Xuat();
	double k;
	cout << "Nhap ti le phong to thu nho: ";
	cin >> k;
	t.PhongToThuNho(k);
	cout << "Tam giac sau khi phong to thu nho:\n";
	t.Xuat();
	return 0;
}