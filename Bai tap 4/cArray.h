#pragma once
#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>
#include <ctime>
#include <cstdlib>
using namespace std;
class cArray {
private:
	long long n;
	long long *A;
public:
	void TaoMangRandom(long long n, long long minVal, long long maxVal);
	cArray();
	cArray(long long n, long long *A);
	cArray(const cArray& c);
	~cArray();
	void Nhap();
	void Xuat();
	void Dem(long long x);
	string ktTang();
	void timMinLe();
	void timMaxSNT();
	void sxTang();
	void sxGiam();
};

