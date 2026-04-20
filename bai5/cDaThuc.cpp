#include "cDaThuc.h"
#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <random>
#include <iomanip>

using namespace std;

cDaThuc::cDaThuc(){
	n = 0;
	a = nullptr;
};

cDaThuc::cDaThuc(int t){
	n = t;
	a = new double[t+3];
	for (int i=0; i<=n; i++){
		a[i] = 0;
	}
};

cDaThuc::cDaThuc(const cDaThuc& dt){
	n = dt.n;
	a = new double[dt.n+3];
	for (int i=0; i<=n; i++){
		a[i] = dt.a[i];
	}
};

cDaThuc::~cDaThuc(){
	delete[] a;
};	

void cDaThuc::Nhap(){
	cout << "Nhap bac cua da thuc: ";
	cin >> n;
	a = new double[n+3];
	for (int i=0; i<=n; i++){
		cout << "Nhap he so x mu " << i << " : ";
		cin >> a[i];
	}
};
// Đề bài: biến:  a[1] -> a[j]
//         bậc x: n    -> 0
// ------------------------------
// Code: thứ tự mảng: 0   -> n
//       bậc x:       0   -> n
//       biến:       a[j] -> a[1]

void cDaThuc::Xuat() {
	cout << "Da thuc la: ";
	for (int i = n; i >= 0; i--) {
		if (a[i] != 0){
			if (i == n){
				cout << a[i] << "x^" << i;
			}
			else if (i == 0){
				if (a[i] > 0){
					cout << " + " << a[i];
				}
				else if (a[i] < 0){
					cout << " - " << abs(a[i]);
				}
			}
			else {
				if (a[i] > 0){
					cout << " + " << a[i] << "x^" << i;
				}
				else if (a[i] < 0){
					cout << " - " << abs(a[i]) << "x^" << i;
				}
			}
		}
	}
};

double cDaThuc::Tinhgt(double x){
	double gt = 0, gtx = 1;
	for (int i=0; i<=n; i++){
		gt += a[i] * gtx;
		gtx *= x;
	}
	return gt;
};
// gt là kết quả tính giá trị của đa thức tại x
// với gtx là giá trị của x tại từng bậc, ban đầu là x^0 = 1, 
// sau mỗi lần tính gt thì gtx sẽ được nhân với x để chuyển sang bậc tiếp theo

cDaThuc& cDaThuc::operator=(const cDaThuc& dt) {
	if (this == &dt) return *this;
	n = dt.n;
	a = new double[n + 3];
	for (int i = 0; i <= n; i++)
		a[i] = dt.a[i];
	return *this;
};
// toán tử gán: kiểm tra nếu hai đa thức là cùng một đối tượng thì trả về chính nó, 
// nếu khác thì cấp phát bộ nhớ mới cho a và sao chép các hệ số từ dt sang đa thức hiện tại, sau đó trả về chính nó.
// toán tử dùng để gán đa thức dt cho đa thức hiện tại.

cDaThuc cDaThuc::operator+(const cDaThuc& dt) const {
	int maxBac = (n > dt.n) ? n : dt.n;
	cDaThuc result(maxBac);
	for (int i=0; i<=maxBac; i++){
		double tmp1 = (i <= n) ? a[i] : 0;
		double tmp2 = (i <= dt.n) ? dt.a[i] : 0;
		result.a[i] = tmp1 + tmp2;
	}
	return result;
};
// toán tử cộng dùng để cộng hai đa thức, 
// kết quả là một đa thức mới có bậc bằng bậc lớn nhất của hai đa thức, 
// và hệ số tại từng bậc là tổng hệ số tại bậc đó của hai đa thức. 

cDaThuc cDaThuc::operator-(const cDaThuc& dt) const {
	int maxBac = (n > dt.n) ? n : dt.n; 
	cDaThuc result(maxBac);
	for (int i = 0; i <= maxBac; i++) {
		double tmp1 = (i <= n) ? a[i] : 0;
		double tmp2 = (i <= dt.n) ? dt.a[i] : 0;
		result.a[i] = tmp1 - tmp2;
	}
	return result;		
};	
// toán tử trừ dùng để trừ hai đa thức,
// kết quả là một đa thức mới có bậc bằng bậc lớn nhất của hai đa thức,
// và hệ số tại từng bậc là hiệu hệ số tại bậc đó của hai đa thức.

