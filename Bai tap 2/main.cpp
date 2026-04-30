#include "cDaGiac.h"
#define Pi 3.14159265358979323846
double Nhap(const string& prompt) {
	double value;
	while (true) {
		cout << prompt;
		cin >> value;
		if (cin.fail()) {
			cout << "Khong dung dinh dang, nhap lai!\n";
			cin.clear();
			cin.ignore(1000, '\n');
		}
		else break;
	}
	return value;
}
int main() {
	cDaGiac dg;
	dg.Nhap();
	if (!dg.HopLe()) {
		cout << "Da giac khong hop le!\n";
		return 0;
	}
	dg.Xuat();
	cout << "Chu vi: " << dg.ChuVi() << endl;
	cout << "Dien tich: " << dg.DienTich() << endl;
	double dx = Nhap("Nhap dx: ");
	double dy = Nhap("Nhap dy: ");
	dg.TinhTien(dx, dy);
	cout << "Da giac sau khi tinh tien: " << endl;
	dg.Xuat();
	double angle = Nhap("Nhap goc quay (tinh theo do): ");
	dg.Quay(angle * Pi / 180);
	cout << "Da giac sau khi quay: " << endl;
	dg.Xuat();
	double k = Nhap("Nhap ti le phong to thu nho: ");
	dg.PhongToThuNho(k);
	cout << "Da giac sau khi phong to thu nho: " << endl;
	dg.Xuat();
	return 0;
}