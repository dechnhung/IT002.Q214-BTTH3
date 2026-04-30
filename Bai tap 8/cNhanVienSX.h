#pragma once
#include <iostream>
#include <algorithm>
#include <string>
using namespace std;
class cNhanVienSX {
private:
	string MaNV;
	string HoTen;
	string NgaySinh;
	int soSanPham;
	double DonGia;
public:
	cNhanVienSX();
	cNhanVienSX(string MaNV, string HoTen, string NgaySinh, int soSanPham, double DonGia);
	void Nhap();
	void Xuat();
	string getMaNV() const;
	string getHoTen() const;
	string getNgaySinh() const;
	int getsoSanPham() const;
	double getDonGia() const;
	void setMaNV(string ma);
	void setHoTen(string ten);
	void setNgaySinh(string ns);
	void setsoSanPham(int sp);
	void setDonGia(double dg);
	double TinhLuong() const;
	cNhanVienSX SoTuoi(const cNhanVienSX& nv); // Hàm so sánh tuổi, trả về nhân viên lớn tuổi hơn
};

