#include "cArray.h"
int main() {
	cArray arr;
	int n;
	cout << "Nhap so luong phan tu: ";
	cin >> n;
	if (n <= 0) {
		cout << "So luong phan tu phai la so duong!" << endl;
		return 0;
	}
	cout << "Nhap khoang gia tri (minVal, maxVal): ";
	long long minVal, maxVal;
	cin >> minVal >> maxVal;
	arr.TaoMangRandom(n, minVal, maxVal);
	cout << "Mang da duoc tao ngau nhien: ";
	arr.Xuat();

	long long x;
	cout << "Nhap gia tri x can dem: ";
	cin >> x;
	arr.Dem(x);
	cout << "Mang co tang dan khong? " << (arr.ktTang() == "Co" ? "Co" : "Khong") << endl;
	arr.timMinLe();
	arr.timMaxSNT();
	arr.sxTang();
	arr.sxGiam();
	return 0;
}