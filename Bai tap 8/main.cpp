#include "QuanLyNVSX.h"
#include <iostream>
using namespace std;
int main() {
	QuanLyNVSX ql;
	ql.Nhap();
	cout << "\nDanh sach nhan vien:\n";
	ql.Xuat();
	ql.LuongMin();
	cout << "\nTong luong: " << ql.LuongTong() << endl;
	ql.TuoiMax();
	cout << "\nDanh sach nhan vien sau khi sap xep tang dan theo luong:\n";
	ql.LuongTangDan();
	ql.Xuat();
	return 0;
}