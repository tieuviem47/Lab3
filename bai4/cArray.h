#pragma once
class cArray
{
protected:
	int n;
	long long* arr;

public:
	cArray() {};
	cArray(int t);
	cArray(const cArray& B);
	~cArray() { delete[] arr; };
	void Tao();
	void Xuat();
	int Dem(int);
	bool ktTangDan();
	int ptMin();
	int sntMAX();
	void sxtang();
	void sxgiam();
};


