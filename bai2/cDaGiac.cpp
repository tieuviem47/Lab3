#include "cDaGiac.h"
#include <iostream>
#include <cmath>

using namespace std;

Diem::Diem(double dx, double dy) { x = dx; y = dy; };
Diem::Diem(const Diem& K) { x = K.x; y = K.y; };

void Diem::Nhap(){
	cout << "Nhap truc x: ";
	cin >> x;
	cout << "Nhap truc y: ";
	cin >> y;
};

void Diem::Xuat(){
	cout << "Diem (" << x << "," << y << ")" << endl;
};

cDaGiac::cDaGiac(int dn) {
	n = dn; 
	A = new Diem[n + 3]; 
};
cDaGiac::cDaGiac(const cDaGiac& B) { 
	n = B.n; A = new Diem[n + 3];
	for (int i = 0; i < n; i++) {A[i] = B.A[i];	}
};

void cDaGiac::Nhap() {
	cout << "Nhap so dinh cua da giac: ";
	cin >> n;
	delete[] A;
	A = new Diem[n + 3];
	cout << "Nhap toa do cac dinh: " << endl;
	for (int i = 0; i < n; i++) {
		cout << "Dinh " << i + 1 << ": " << endl;
		A[i].Nhap();
	}
};

void cDaGiac::Xuat() {
	cout << "Da giac co " << n << " dinh: " << endl;
	for (int i = 0; i < n; i++) {
		cout << "Dinh " << i + 1 << ": ";
		A[i].Xuat();
	}
};

void cDaGiac::KiemTra() {
	if (n < 3) {
		cout << "Khong phai la da giac!" << endl; 
		return;
	}
	if (n==3) {
		double ij = sqrt(pow(A[1].x - A[0].x, 2) + pow(A[1].y - A[0].y, 2));
		double jk = sqrt(pow(A[2].x - A[1].x, 2) + pow(A[2].y - A[1].y, 2));
		double ik = sqrt(pow(A[2].x - A[0].x, 2) + pow(A[2].y - A[0].y, 2));
		if (ij + jk <= ik || ij + ik <= jk || jk + ik <= ij) {
			cout << "Khong phai la da giac!" << endl;
			return;
		}
	}
	double* C;
	C = new double[n+3];
	for (int i = 0; i < n; i++) {
		int j = (i + 1) % n;
		C[i] = pow(A[j].x - A[i].x, 2) + pow(A[j].y - A[i].y, 2);
	} 

	bool deu = true;
	for (int i = 1; i < n; i++) {
		if (C[i]-C[i-1] != 0) {
			deu = false;
			break;
		}
	}

	int vuong = 0;
	for (int i = 0; i < n; i++) {
		int j = (i + 1) % n;
		int k = (i + 2) % n;
		double ij = pow(A[j].x - A[i].x, 2) + pow(A[j].y - A[i].y, 2);
		double jk = pow(A[k].x - A[j].x, 2) + pow(A[k].y - A[j].y, 2);
		double ik = pow(A[k].x - A[i].x, 2) + pow(A[k].y - A[i].y, 2);
		if (ij+jk == ik) {
			vuong++;
		}
	}

	if (deu) {cout << "Da giac deu" << endl;}
	else {
		cout << "Da giac binh thuong" << endl;
	}

	if (vuong>0) {cout << "Da giac co " << vuong << " goc vuong" << endl;}
	else {
		cout << "Da giac khong co goc vuong" << endl;
	}
	
};
// Nếu số lượng dỉnh của đa giác nhỏ hơn 3 thì không phải là đa giác, mà là đoạn thẳng
// Nếu số lượng đỉnh bằng 3 thì kiểm tra xem có phải là tam giác không.
// Tính tất cả các cạnh của đa giác và lưu vào mảng C, sau đó kiểm tra xem tất cả các cạnh có bằng nhau hay không để xác định xem đa giác có đều hay không.
// Để kiểm tra góc vuông, sử dụng công thức: AB^2 + BC^2 = AC^2, với A, B, C là 3 đỉnh liên tiếp trong đa giác.

double cDaGiac::ChuVi() 
{
	double cv = 0;
	for (int i = 0; i < n; i++) {
		int j = (i + 1) % n;
		double dx = A[j].x - A[i].x;
		double dy = A[j].y - A[i].y;
		cv += sqrt(dx * dx + dy * dy);
	}
	return cv;
}
// Sử dụng vòng lặp for để tính toán tất cả từng các cạnh, và cộng độ dài của chúng vào biến cv. 
// Sau khi tính toán xong, trả về biến cv - chu vi của đa giác bằng tổng tất cả các cạnh.

double cDaGiac::DienTich(){
	double dt = 0;
	for (int i = 0; i < n; i++) {
		int j = (i + 1) % n;
		dt += A[i].x * A[j].y - A[j].x * A[i].y;
	}
	return abs(dt) / 2;
};
// Tính diện tích của đa giác bằng công thức Shoelace: 
// dt = 0.5 * abs(sum(x[i] * y[i+1] - x[i+1] * y[i])) với i từ 0 đến n-1, và x[n] = x[0], y[n] = y[0].

void cDaGiac::TinhTien(double dx, double dy){
	for (int i = 0; i < n; i++) {
		A[i].x += dx;
		A[i].y += dy;
	}
	for (int i = 0; i < n; i++) {
		cout << "Dinh " << i + 1 << ": ";
		A[i].Xuat();
	}
};
// Tịnh tiến đa giác được thực hiện bằng cách cộng dx vào tọa độ x và cộng dy vào tọa độ y của từng đỉnh.

void cDaGiac::Quay(double goc) {
	double rad = goc * 3.1416 / 180;
	double cosGoc = cos(rad);
	double sinGoc = sin(rad);
	for (int i = 0; i < n; i++) {
		double xMoi = A[i].x * cosGoc - A[i].y * sinGoc;
		double yMoi = A[i].x * sinGoc + A[i].y * cosGoc;
		A[i].x = xMoi;
		A[i].y = yMoi;
	}
	for (int i = 0; i < n; i++) {
		cout << "Dinh " << i + 1 << ": ";
		A[i].Xuat();
	}
};	
// Quay đa giác	theo goc(rad) được thực hiện bằng cách sử dụng công thức sau cho từng đỉnh:
// x' = x * cos(rad) - y * sin(rad)
// y' = x * sin(rad) + y * cos(rad)


void cDaGiac::PhongTo(double k) {
	for (int i = 0; i < n; i++) {
		A[i].x *= k;
		A[i].y *= k;
	}
	for (int i = 0; i < n; i++) {
		cout << "Dinh " << i + 1 << ": ";
		A[i].Xuat();
	}
};
// Phóng to đa giác được thực hiện bằng cách nhân tọa độ x và y của từng đỉnh với hệ số k.

void cDaGiac::ThuNho(double k) {
	if (k == 0) {
		cout << "He so khong hop le!" << endl;
		return;
	}
	for (int i = 0; i < n; i++) {
		A[i].x /= k;
		A[i].y /= k;
	}
	for (int i = 0; i < n; i++) {
		cout << "Dinh " << i + 1 << ": ";
		A[i].Xuat();
	}
};
// Nếu k = 0 thì in ra thông báo lỗi.
// Thu nhỏ đa giác được thực hiện bằng cách chia tọa độ x và y của từng đỉnh cho hệ số k. 

