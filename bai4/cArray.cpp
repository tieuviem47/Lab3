#include "cArray.h"
#include <iostream>
#include <cmath>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <random>

using namespace std;

cArray::cArray(int t) {
	n = t;
	arr = new long long[n];
	for (int i = 0; i < n; i++)
		arr[i] = 0;
};
cArray::cArray(const cArray& B) {
	n = B.n;
	arr = new long long[n];
	for (int i = 0; i < n; i++)
		arr[i] = B.arr[i];
};

void cArray::Tao() {
	srand(time(0));
	// Sử dụng thời gian hiện tại làm hạt giống cho hàm rand()
	// cụ thể, hàm rand() sẽ tạo ra các số ngẫu nhiên khác nhau mỗi khi chương trình được chạy, thay vì tạo ra cùng một chuỗi số ngẫu nhiên mỗi lần.
	// Nếu không gọi srand() hoặc gọi srand() với cùng một giá trị hạt giống, hàm rand() sẽ tạo ra cùng một chuỗi số ngẫu nhiên mỗi lần chương trình được chạy.
	cout << "Nhap so luong phan tu: ";
	cin >> n;
	delete[] arr;
	arr = new long long[n + 3];
	for (int i = 0; i < n; i++)
		arr[i] = rand() % (n*2);
}
// voi n lớn hơn 0, hàm rand() % (n*2) sẽ tạo ra các số ngẫu nhiên trong khoảng từ 0 đến (n*2 - 1).

void cArray::Xuat() {
	cout << "So luong phan tu: " << n << endl;
	cout << "Cac phan tu trong mang: " << endl;
	for (int i = 0; i < n; i++)
		cout << setw(10) << arr[i];
	// setw(10) được sử dụng để định dạng đầu ra, đảm bảo rằng mỗi phần tử của mảng được in ra với độ rộng tối thiểu là 10 ký tự. 
	// Nếu phần tử có ít hơn 10 ký tự, nó sẽ được căn chỉnh phải và điền vào khoảng trống bên trái bằng dấu cách. 
	// Nếu phần tử có nhiều hơn 10 ký tự, nó sẽ được in ra đầy đủ mà không bị cắt bớt.
	cout << endl;
}

int cArray::Dem(int x) {
	int d = 0;
	for (int i = 0; i < n; i++)
		if (arr[i] == x)
			d++;
	return d;
}
// đếm số lần xuất hiện của giá trị x trong mảng arr.

bool cArray::ktTangDan() {
	bool td = true;
	for (int i = 0; i < n - 1; i++)
		if (arr[i] >= arr[i + 1])
		{
			td = false;
			break;
		}
	return td;
}
// kiểm tra xem mảng arr có được sắp xếp theo thứ tự tăng dần hay không. 
// Nếu có bất kỳ phần tử nào không tuân theo quy tắc tăng dần (tức là arr[i] >= arr[i + 1]), hàm sẽ trả về false, ngược lại sẽ trả về true.

int cArray::ptMin() {
	int min = 100000000;
	for (int i = 0; i < n; i++)
		if (arr[i] % 2 == 1) min = arr[i];
	for (int i = 0; i < n; i++)
		if (arr[i] % 2 == 1 && arr[i] < min) min = arr[i];
	if (min == 100000000) min = -1;
	return min;
}
// tìm phần tử lẻ nhỏ nhất trong mảng arr.
// nếu không có phần tử lẻ nào trong mảng, hàm sẽ trả về -1.

int cArray::sntMAX() {
	int max = -1000000000;
	for (int i = 0; i < n; i++)
		if (arr[i] > max && arr[i] > 1) {
			bool snt = true;
			for (int j = 2; j <= sqrt(arr[i]); j++) {
				if (arr[i] % j == 0) {
					snt = false;
					break;
				}
			};
			if (snt) max = arr[i];
		}
	return max;
}
// tìm phần tử nguyên tố lớn nhất trong mảng arr.
// nếu không có phần tử nguyên tố nào trong mảng, hàm sẽ trả về giá trị ban đầu của max, tức là -1000000000.

void cArray::sxtang() {
	for (int i = 0; i < n - 1; i++)
		for (int j = i + 1; j < n; j++)
			if (arr[i] > arr[j])
				swap(arr[i], arr[j]);
}
// sắp xếp mảng arr theo thứ tự tăng dần bằng thuật toán sắp xếp nổi bọt (bubble sort) với độ phức tạp thời gian O(n^2).

void cArray::sxgiam() {
	for (int i = 0; i < n - 1; i++)
		for (int j = i + 1; j < n; j++)
			if (arr[i] < arr[j])
				swap(arr[i], arr[j]);
}
// sắp xếp mảng arr theo thứ tự giảm dần bằng thuật toán sắp xếp nổi bọt (bubble sort) với độ phức tạp thời gian O(n^2).





