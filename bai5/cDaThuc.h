#pragma once
class cDaThuc
{
protected: 
	int n;
	double* a;
public:
	cDaThuc();
	cDaThuc(int t);
	cDaThuc(const cDaThuc& dt);
	~cDaThuc();
	void Nhap();
	void Xuat();
	double Tinhgt(double x);
	cDaThuc& operator=(const cDaThuc& dt);
	cDaThuc operator+(const cDaThuc& dt) const ;
	cDaThuc operator-(const cDaThuc& dt) const ;
	
};

