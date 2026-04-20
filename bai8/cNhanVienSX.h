#pragma once
#include <string>
using namespace std;
class cNhanVienSX
{
protected:
	string maNV;
	string hoTen;
	string ngaySinh;
	int soSP;
	int donGia;
public:
	cNhanVienSX() ;
	cNhanVienSX(string ma, string ht, string ns, int so, int dg);
	~cNhanVienSX() { };
	void nhap();
	void xuat();
	int tinhLuong();
	bool ssTuoi(cNhanVienSX& a, cNhanVienSX& b);
	bool ssLuong(cNhanVienSX& a, cNhanVienSX& b);
};

