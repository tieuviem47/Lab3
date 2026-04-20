#include "cTamGiac.h"
#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	cTamGiac a;
	cout << "nhap cac diem cua tam giac ";
	a.Nhap();

	cout << "kiem tra tam giac la: ";
	a.KiemTra();

	cout << "\n chu vi tam giac la: " << a.ChuVi();

	cout << "\n dien tich tam giac la: " << a.DienTich() << endl;

	cout << "nhap gia tri can tinh tien gom x va y: " << endl;

	Diem T;
	T.Nhap(); double xx = T.x, yy = T.y;
	a.TinhTien(xx, yy);

	double pt, tn;

	cout << "nhap he so phong to: ";
	cin >> pt;
	a.PhongTo(pt);

	cout << "nhap he so thu nho: ";
	cin >> tn;
	a.ThuNho(tn);

	double alpha;
	cout << "nhap goc alpha de quay: ";
	cin >> alpha;
	a.Quay(alpha);

};

