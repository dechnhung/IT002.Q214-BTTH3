#include "QuanLyNVSX.h"
void QuanLyNVSX::Nhap() {
    int n;
    cout << "Nhap so luong nhan vien: ";
    cin >> n;
    while (n <= 0) {
        cout << "So luong phai lon hon 0. Vui long nhap lai: ";
        cin >> n;
	}
    ds.resize(n);
    for (int i = 0; i < n; i++) {
        cout << "\nNhap nhan vien thu " << i + 1 << ":\n";
        ds[i].Nhap();
    }
}
void QuanLyNVSX::Xuat() const {
    cout << "\nDanh sach nhan vien:\n";
    for (auto nv : ds) {
        nv.Xuat();
    }
}
// Nhân viên lương thấp nhất
void QuanLyNVSX::LuongMin() const {
    if (ds.empty()) return;
    double minLuong = ds[0].TinhLuong();
    for (auto nv : ds) {
        if (nv.TinhLuong() < minLuong) {
            minLuong = nv.TinhLuong();
        }
    }
    cout << "\nNhan vien co luong thap nhat:\n";
    for (auto nv : ds) {
        if (nv.TinhLuong() == minLuong) {
            nv.Xuat();
        }
    }
}
// Tổng lương
double QuanLyNVSX::LuongTong() const {
    double tong = 0;
    for (auto nv : ds) {
        tong += nv.TinhLuong();
    }
    return tong;
}
// Nhân viên lớn tuổi nhất
void QuanLyNVSX::TuoiMax() const {
	cNhanVienSX maxTuoi = ds[0];
    for (int i = 1; i < ds.size(); i++) {
        maxTuoi = maxTuoi.SoTuoi(ds[i]);
	}
	cout << "\nNhan vien lon tuoi nhat:\n";
    maxTuoi.Xuat();
}
// Sắp xếp tăng dần theo lương
void QuanLyNVSX::LuongTangDan() {
    sort(ds.begin(), ds.end(), [](const cNhanVienSX& a, const cNhanVienSX& b) {
        return a.TinhLuong() < b.TinhLuong();
        }
    );
}