#include "cTamGiac.h"
#include <iostream>
#include <cmath>

using namespace std;

Diem::Diem(double dx, double dy) { x = dx; y = dy; };
Diem::Diem(const Diem& A) { x = A.x; y = A.y; };

void Diem::Nhap()
{
	cout << "Nhap truc x: ";
	cin >> x;
	cout << "Nhap truc y: ";
	cin >> y;
};

void Diem::Xuat()
{
	cout << "Diem (" << x << "," << y << ")" << endl;
};


cTamGiac::cTamGiac(Diem a, Diem b, Diem c) { A = a; B = b; C = c; };
cTamGiac::cTamGiac(const cTamGiac& K) { A = K.A; B = K.B; C = K.C; };

void cTamGiac::Nhap()
{
	cout << "Nhap diem A: "; A.Nhap(); cout << endl;
	cout << "Nhap diem B: "; B.Nhap(); cout << endl;
	cout << "Nhap diem C: "; C.Nhap(); cout << endl;
};

void cTamGiac::Xuat()
{
	cout << "Tam giac co lan luot:" << endl;
	cout << "Diem A la: "; A.Xuat();
	cout << "Diem B la: "; B.Xuat();
	cout << "Diem C la: "; C.Xuat();
};

void cTamGiac::KiemTra() {
	double AB = sqrt(pow(A.x - B.x, 2) + pow(A.y - B.y, 2));
	double BC = sqrt(pow(B.x - C.x, 2) + pow(B.y - C.y, 2));
	double CA = sqrt(pow(A.x - C.x, 2) + pow(A.y - C.y, 2));

	bool kt = true;
	if (AB + BC <= CA || AB + CA <= BC || BC + CA <= AB) {
		kt = false;
	}


	if (kt) {
		if (AB == BC && BC == CA) {
			cout << "Tam giac deu" << endl;
		}
		else if (AB == BC || AB == CA || BC == CA) {
			if (pow(A.x - B.x, 2) + pow(A.y - B.y, 2) == BC * BC + CA * CA || pow(B.x - C.x, 2) + pow(B.y - C.y, 2) == AB * AB + CA * CA || pow(A.x - C.x, 2) + pow(A.y - C.y, 2) == AB * AB + BC * BC) {
				cout << "Tam giac vuong can" << endl;
			}
			else {
				cout << "Tam giac can" << endl;
			}
		}
		else if (pow(A.x - B.x, 2) + pow(A.y - B.y, 2) == BC * BC + CA * CA || pow(B.x - C.x, 2) + pow(B.y - C.y, 2) == AB * AB + CA * CA || pow(A.x - C.x, 2) + pow(A.y - C.y, 2) == AB * AB + BC * BC) {
			cout << "Tam giac vuong" << endl;
		}
		else {
			cout << "Tam giac thuong" << endl;
		}
	}
	else {

		cout << "Khong phai la tam giac" << endl;
	}
}
// tính độ dài 3 cạnh của tam giác, 
// kiểm tra điều kiện bất đẳng thức tam giác, nếu không thỏa mãn thì không phải là tam giác
// nếu thỏa mãn, kiểm tra xem tam giác đó là tam giác đều, tam giác vuông cân, tam giác cân, tam giác vuông hay tam giác thường dựa trên độ dài 3 cạnh và định lý Pytago

double cTamGiac::ChuVi() {
	double AB = sqrt(pow(A.x - B.x, 2) + pow(A.y - B.y, 2));
	double BC = sqrt(pow(B.x - C.x, 2) + pow(B.y - C.y, 2));
	double CA = sqrt(pow(A.x - C.x, 2) + pow(A.y - C.y, 2));

	return AB + BC + CA;
}
// tính độ dài 3 cạnh của tam giác và trả về chu vi bằng tổng độ dài 3 cạnh

double cTamGiac::DienTich() {
	double AB = sqrt(pow(A.x - B.x, 2) + pow(A.y - B.y, 2));
	double BC = sqrt(pow(B.x - C.x, 2) + pow(B.y - C.y, 2));
	double CA = sqrt(pow(A.x - C.x, 2) + pow(A.y - C.y, 2));

	double p = (AB + BC + CA) / 2;
	return sqrt(p * (p - AB) * (p - BC) * (p - CA));
}
// tính độ dài 3 cạnh của tam giác, tính nửa chu vi p, sau đó áp dụng công thức Heron để tính diện tích tam giác

void cTamGiac::TinhTien(double dx, double dy) {
	A.x += dx; A.y += dy;
	B.x += dx; B.y += dy;
	C.x += dx; C.y += dy;
	A.Xuat(); B.Xuat(); C.Xuat();
}
// tịnh tiến tam giác theo dx và dy, cộng dx vào trục x và dy vào trục y của 3 điểm A, B, C

void cTamGiac::PhongTo(double k) {
	A.x *= k; A.y *= k;
	B.x *= k; B.y *= k;
	C.x *= k; C.y *= k;
	A.Xuat(); B.Xuat(); C.Xuat();
}
// phóng to tam giác theo hệ số k, nhân k vào trục x và trục y của 3 điểm A, B, C

void cTamGiac::ThuNho(double k) {
	if (k != 0) PhongTo(1.0 / k);
	A.Xuat(); B.Xuat(); C.Xuat();
}
// thu nhỏ tam giác theo hệ số k, 
// nếu k khác 0 thì phóng to tam giác theo hệ số 1/k, nhân 1/k vào trục x và trục y của 3 điểm A, B, C

void cTamGiac::Quay(double goc) {
	double rad = (goc * 3.1416) / 180;
	double Ax = A.x, Ay = A.y;
	A.x = Ax * cos(rad) - Ay * sin(rad);
	A.y = Ax * sin(rad) + Ay * cos(rad);

	double Bx = B.x, By = B.y;
	B.x = Bx * cos(rad) - By * sin(rad);
	B.y = Bx * sin(rad) + By * cos(rad);

	double Cx = C.x, Cy = C.y;
	C.x = Cx * cos(rad) - Cy * sin(rad);
	C.y = Cx * sin(rad) + Cy * cos(rad);

	A.Xuat(); B.Xuat(); C.Xuat();
}
// quay tam giác theo góc goc, chuyển goc sang radian, sau đó áp dụng công thức quay điểm quanh gốc tọa độ (0,0) cho từng điểm A, B, C
// x' = x * cos(rad) - y * sin(rad)
// y' = x * sin(rad) + y * cos(rad)


