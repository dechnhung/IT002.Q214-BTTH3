#include "Diem.h"
Diem::Diem(double Ox, double Oy) {
	x = Ox;
	y = Oy;
}
void Diem::Nhap() {
	while (true) {
		cout << "Nhap x y: ";
		cin >> x >> y;
		if (cin.fail()) {
			cout << "Khong dung dinh dang, nhap lai!\n";
			cin.clear();
			cin.ignore(1000, '\n');
		}
		else break;
	}
}
void Diem::Xuat() {
	cout << "(" << x << "," << y << ")";
}
double Diem::GetX() const {
	return x;
}
double Diem::GetY() const {
	return y;
}
double Diem::KhoangCach(const Diem& p) {
	return sqrt(pow(x - p.x, 2) + pow(y - p.y, 2));
}
void Diem::TinhTien(double dx, double dy) {
	x += dx;
	y += dy;
}
// Quay quanh goc toa do O(0,0) voi goc quay la angle (tinh theo radian)
void Diem::Quay(double angle) {
	double xx = x * cos(angle) - y * sin(angle);
	double yy = x * sin(angle) + y * cos(angle);
	x = xx;
	y = yy;
}
// Phong to thu nho diem theo ti le k
void Diem::PhongToThuNho(double k) {
	x *= k;
	y *= k;
}