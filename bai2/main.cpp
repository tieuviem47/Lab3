#include "cDaGiac.h"
#include<iostream>
#include<cmath>

using namespace std;

int main()
{
	cDaGiac a;
	cout << "nhap cac diem cua da giac ";
	a.Nhap();

	cout << "kiem tra: ";
	a.KiemTra();

	cout << "\n chu vi da giac la: " << a.ChuVi();

	cout << "\n dien tich da giac la: " << a.DienTich() << endl;

	cout << "nhap gia tri can tinh tien gom x va y: " << endl;

	Diem T;
	T.Nhap(); 
	a.TinhTien(T.x, T.y);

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
