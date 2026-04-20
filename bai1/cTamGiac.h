#pragma once
class Diem
{
protected: double x, y;
		 friend class cTamGiac;
		 friend int main();
public:
	Diem() {};
	Diem(double dx, double dy);
	Diem(const Diem& A);
	~Diem() {};
	void Nhap();
	void Xuat();
};
class cTamGiac : public Diem
{
protected: Diem A, B, C;

public:
	cTamGiac() {};
	cTamGiac(Diem a, Diem b, Diem c);
	cTamGiac(const cTamGiac& K);
	~cTamGiac() {};
	void Nhap();
	void Xuat();
	void KiemTra();
	double ChuVi();
	double DienTich();
	void TinhTien(double, double);
	void Quay(double);
	void PhongTo(double);
	void ThuNho(double);
};


