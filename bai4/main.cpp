#include "cArray.h"
#include <iostream>
#include <cmath>	
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <random>

using namespace std;

int main() {
	cArray A;
	A.Tao();
	A.Xuat();

	int x;
	cout << "Nhap gia tri can dem: ";
	cin >> x;
	cout << "So lan xuat hien cua " << x << " la: " << A.Dem(x) << endl;

	if (A.ktTangDan())
		cout << "Mang tang dan" << endl;
	else
		cout << "Mang khong tang dan" << endl;

	cout << "Gia tri nho nhat trong mang la: " << A.ptMin() << endl;
	cout << "Gia tri nguyen to lon nhat trong mang la: " << A.sntMAX() << endl;

	A.sxtang();
	cout << "Mang sau khi sap xep tang dan: " << endl;
	A.Xuat();

	A.sxgiam();
	cout << "Mang sau khi sap xep giam dan: " << endl;
	A.Xuat();

	return 0;
}



