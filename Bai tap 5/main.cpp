#include "cDaThuc.h"
int main() {
	// Constructor co tham so
	// P(x) = 15x^2 + 12x + 2007
	double HeSo[] = { 15, 12, 2007 };
	cDaThuc P(2, HeSo);
	cout << "Da thuc P(x): ";
	P.Xuat(); 
	cDaThuc Q;
	cout << "Nhap da thuc Q(x): " << endl;
	Q.Nhap();
	cout << "Da thuc Q(x): ";
	Q.Xuat();

	double x;
	cout << "Nhap gia tri x: ";
	cin >> x;
	cout << "Gia tri P(" << x << ") = " << P.TinhGiaTri(x) << endl;
	cout << "Gia tri Q(" << x << ") = " << Q.TinhGiaTri(x) << endl;
	cDaThuc Tong = P.Cong(Q);
	cout << "P(x) + Q(x) = ";
	Tong.Xuat();
	cDaThuc Hieu = P.Tru(Q);
	cout << "P(x) - Q(x) = ";
	Hieu.Xuat();
}