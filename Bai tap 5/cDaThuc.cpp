#include "cDaThuc.h"
cDaThuc::cDaThuc() {
	n = 0;
	A = new double[1];
	A[0] = 0;
}
cDaThuc::cDaThuc(long long n, double* a) {
	this->n = n;
	A = new double[n + 1];
	for (long long i = 0; i <= n; i++) {
		A[i] = a[i];
	}
}
cDaThuc::~cDaThuc() {
	delete[] A;
}
void cDaThuc::Nhap() {
	cout << "Nhap bac cua da thuc (n>=0): ";
	cin >> n;
	while (n < 0) {
		cout << "Nhap lai bac cua da thuc (n>=0): ";
		cin >> n;
	}
	if (A != nullptr) delete[] A;	// Xoa bo nho da cap phat truoc do (neu co)
	A = new double[n + 1];		// Cap phat bo nho cho mang A moi
	for (long long i = 0; i <= n; i++) {
		cout << "Nhap he so a[" << i << "]: ";
		cin >> A[i];
	}
}
void cDaThuc::Xuat() {
	bool check = false;
	for (int i=0; i<=n; i++) {
		if (A[i] == 0) continue;
		int bac = n - i;
		if (check && A[i] > 0) cout << " + ";
		if (bac == 0) cout << A[i];
		else {
			if (A[i] == -1) cout << "-";
			else if (A[i] != 1) cout << A[i];
			if (bac == 1) cout << "x";
			else cout << "x^" << bac;
		}
		check = true;	// Ton tai so hang dau
	}
	if (!check) cout << "0";	// Neu tat ca he so bang 0 thi in ra 0
	cout << endl;
}
double cDaThuc::TinhGiaTri(double x) {
	double res = 0;
	for (long long i = 0; i <= n; i++) {
		res += A[i] * pow(x, n - i);
	}
	return res;
}
cDaThuc cDaThuc::Cong(const cDaThuc& D) {
	cDaThuc res;
	res.n = max(n, D.n);
	if (res.A != NULL) delete[] res.A;	// Xoa bo nho da cap phat truoc do (neu co)
	res.A = new double[res.n + 1];	// Cap phat bo nho cho mang A moi
	for (int i = 0; i <= res.n; i++) {
		res.A[i] = 0;
	}
	for (int i = 0; i <= n; i++) {		// Cong da thuc thu nhat vao da thuc ket qua
		res.A[res.n - (n - i)] += A[i];
	}
	for (int i = 0; i <= D.n; i++) {	// Cong da thuc thu hai vao da thuc ket qua
		res.A[res.n - (D.n - i)] += D.A[i];
	}
	return res;
}
cDaThuc cDaThuc::Tru(const cDaThuc& D) {
	cDaThuc res;
	res.n = max(n, D.n);
	if (res.A != NULL) delete[] res.A;	// Xoa bo nho da cap phat truoc do (neu co)
	res.A = new double[res.n + 1];	// Cap phat bo nho cho mang A moi
	for (int i = 0; i <= res.n; i++) {
		res.A[i] = 0;
	}
	for (int i = 0; i <= n; i++) {		// Tru da thuc thu nhat vao da thuc ket qua
		res.A[res.n - (n - i)] += A[i];
	}
	for (int i = 0; i <= D.n; i++) {	// Tru da thuc thu hai vao da thuc ket qua
		res.A[res.n - (D.n - i)] -= D.A[i];
	}
	return res;
}