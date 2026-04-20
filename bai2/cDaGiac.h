#pragma once
class Diem
{
protected: double x, y;
		 friend class cDaGiac;
		 friend int main();
public:
	Diem() {};
	Diem(double dx, double dy);
	Diem(const Diem& A);
	~Diem() {};
	void Nhap();
	void Xuat();
};
class cDaGiac : public Diem
{
protected: 
	int n;
	Diem* A; 
	
public:
	cDaGiac() {};
	cDaGiac(int dn);
	cDaGiac(const cDaGiac& B);
	~cDaGiac() { delete[] A; };
	void Nhap();
	void Xuat();
	void KiemTra();
	double ChuVi();
	double DienTich();
	void TinhTien(double,double);
	void Quay(double);
	void PhongTo(double);
	void ThuNho(double);
};


