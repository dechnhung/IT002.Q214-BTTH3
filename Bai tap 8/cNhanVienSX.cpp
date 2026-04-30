#include "cNhanVienSX.h"
// Constructor mặc định
cNhanVienSX::cNhanVienSX() {
    MaNV = "";
    HoTen = "";
    NgaySinh = "";
    soSanPham = 0;
    DonGia = 0;
}
// Constructor có tham số
cNhanVienSX::cNhanVienSX(string MaNV, string HoTen, string NgaySinh, int soSanPham, double DonGia) {
	MaNV = MaNV;
	HoTen = HoTen;
	NgaySinh = NgaySinh;
	soSanPham = soSanPham;
	DonGia = DonGia;
}
void cNhanVienSX::Nhap() {
    cin.ignore();
    cout << "Ma NV: ";
    getline(cin, MaNV);
    cout << "Ho ten: ";
    getline(cin, HoTen);
    cout << "Ngay sinh (dd/mm/yyyy): ";
    getline(cin, NgaySinh);
    cout << "So san pham: ";
    cin >> soSanPham;
    cout << "Don gia: ";
    cin >> DonGia;
}
void cNhanVienSX::Xuat() {
    cout << MaNV << " | " << HoTen << " | " << NgaySinh;
    cout << " | " << soSanPham << " san pham | Don gia: ";
    cout << DonGia << " | Luong: " << TinhLuong() << endl;
}
// Getter
string cNhanVienSX::getMaNV() const { return MaNV; }
string cNhanVienSX::getHoTen() const { return HoTen; }
string cNhanVienSX::getNgaySinh() const { return NgaySinh; }
int cNhanVienSX::getsoSanPham() const { return soSanPham; }
double cNhanVienSX::getDonGia() const { return DonGia; }
// Setter
void cNhanVienSX::setMaNV(string ma) { MaNV = ma; }
void cNhanVienSX::setHoTen(string ten) { HoTen = ten; }
void cNhanVienSX::setNgaySinh(string ns) { NgaySinh = ns; }
void cNhanVienSX::setsoSanPham(int sp) { soSanPham = sp; }
void cNhanVienSX::setDonGia(double dg) { DonGia = dg; }
// Tính lương
double cNhanVienSX::TinhLuong() const {
    return soSanPham * DonGia;
}
cNhanVienSX cNhanVienSX::SoTuoi(const cNhanVienSX& nv) {
	int ngay1 = stoi(NgaySinh.substr(0, 2));
	int thang1 = stoi(NgaySinh.substr(3, 2));
	int nam1 = stoi(NgaySinh.substr(6, 4));

	int ngay2 = stoi(nv.NgaySinh.substr(0, 2));
	int thang2 = stoi(nv.NgaySinh.substr(3, 2));
	int nam2 = stoi(nv.NgaySinh.substr(6, 4));

    if (nam1 < nam2) 
        return *this;
	if (nam1 > nam2)
        return nv;
	if (thang1 < thang2)    
		return *this;
    if (thang1 > thang2)
        return nv;
	if (ngay1 < ngay2)
        return *this;
	if (ngay1 > ngay2)
        return nv;
	return *this; 
}