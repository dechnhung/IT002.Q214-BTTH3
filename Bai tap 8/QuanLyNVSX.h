#pragma once
#include "cNhanVienSX.h"
#include <vector>
class QuanLyNVSX {
private:
	vector<cNhanVienSX> ds;
public:
	void Nhap();
	void Xuat() const;
	void LuongMin() const;
	double LuongTong() const;
	void TuoiMax() const;
	void LuongTangDan();
};

