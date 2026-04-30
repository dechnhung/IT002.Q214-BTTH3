#include "cArray.h"
void cArray::TaoMangRandom(long long n, long long minVal, long long maxVal) {
	if (minVal > maxVal) swap(minVal, maxVal);
	if (A != NULL) delete[] A;
	this->n = n;
	A = new long long[n];
	srand(time(0));
	for (long long i = 0; i < n; i++) {
		A[i] = minVal + rand() % (maxVal - minVal + 1);
	}
	cout << "Mang da duoc tao ngau nhien voi " << n << " phan tu trong khoang [" << minVal << ", " << maxVal << "]" << endl;
}
// Constructor mac dinh
cArray::cArray() {
	n = 0;
	A = NULL;
}
// Constructor co tham so
cArray ::cArray(long long n, long long *A) {
	this->n = n;
	this->A = new long long[n];	// Cap phat bo nho cho mang A
	for (long long i = 0; i < n; i++) 
		this->A[i] = A[i];
}
// Constructor sao chep
cArray::cArray(const cArray& c) {
	this->n = c.n;
	if (c.A != NULL) {
		this->A = new long long[n];	// Cap phat bo nho cho mang A
		for (long long i = 0; i < n; i++) 
			this->A[i] = c.A[i];
	} 
	else this->A = NULL;
}
// Destructor
cArray::~cArray() {
	if (A != NULL) {
		delete[] A;
		A = NULL;
	}
}
void cArray::Nhap() {
	this->n = n;
	while (n <= 0) {
		cout << "Nhap lai so luong phan tu : ";
		cin >> n;
	}
	A = new long long[n];
	cout << "Nhap " << n << " phan tu cua mang: ";
	for (long long i = 0; i < n; i++) 
		cin >> A[i];
}
void cArray::Xuat() {
	cout << "Cac phan tu trong mang: ";
	for (long long i = 0; i < n; i++) 
		cout << A[i] << " ";
	cout << endl;
}
void cArray::Dem(long long x) {
	long long dem = 0;
	for (long long i = 0; i < n; i++) {
		if (A[i] == x) dem++;
	}
	cout << "So lan xuat hien cua " << x << " trong mang: " << dem << endl;
}
string cArray::ktTang() {
	for (long long i = 0; i < n - 1; i++) {
		if (A[i] >= A[i + 1]) return "Mang khong tang dan";
	}
	return "Mang tang dan";
}
void cArray::timMinLe() {
	long long minLe = LLONG_MAX;
	long long dem = 0;
	for (long long i = 0; i < n; i++) {
		if (A[i] % 2 != 0 && A[i] < minLe) {
			minLe = A[i];
			dem++;
		}
	}
	if (dem == 0)
		cout << "Khong co so le trong mang." << endl;
	else
		cout << "So le nho nhat trong mang: " << minLe << endl;
}
bool isPrime(long long x) {
	if (x < 2) return false;
	for (long long i = 2; i <= sqrt(x); i++) {
		if (x % i == 0) return false;
	}
	return true;
}
void cArray::timMaxSNT() {
	long long maxSNT = LLONG_MIN;
	long long dem = 0;
	for (long long i = 0; i < n; i++) {
		if (isPrime(A[i]) && A[i] > maxSNT) {
			maxSNT = A[i];
			dem++;
		}
	}
	if (dem == 0)
		cout << "Khong co so nguyen to trong mang." << endl;
	else
		cout << "So nguyen to lon nhat trong mang: " << maxSNT << endl;
}
void cArray::sxTang() {
	sort(A, A + n);
	cout << "Mang sau khi sap xep tang dan: ";
	Xuat();
}
void cArray::sxGiam() {
	sort(A, A + n, greater<long long>());
	cout << "Mang sau khi sap xep giam dan: ";
	Xuat();
}

