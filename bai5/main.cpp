#include "cDaThuc.h"
#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <iomanip>
#include <random>

using namespace std;

int main() {
	cDaThuc dt1, dt2, dt3;

	cout << "Nhap da thuc 1: " << endl;
	dt1.Nhap();
	cout << "Nhap da thuc 2: " << endl;
	dt2.Nhap();

	cout << "Da thuc 1: ";
	dt1.Xuat();
	cout << endl;
	cout << "Da thuc 2: ";
	dt2.Xuat();
	cout << endl;

	dt3 = dt1 + dt2;
	cout << "Tong hai da thuc: ";
	dt3.Xuat();
	cout << endl;

	dt3 = dt1 - dt2;
	cout << "Hieu hai da thuc: ";
	dt3.Xuat();
	cout << endl;

	double x;
	cout << "Nhap gia tri x: ";
	cin >> x;
	cout << "Gia tri cua da thuc 1 tai x = " << x << ": " << dt1.Tinhgt(x) << endl;
	cout << "Gia tri cua da thuc 2 tai x = " << x << ": " << dt2.Tinhgt(x) << endl;
	
	return 0;
}



