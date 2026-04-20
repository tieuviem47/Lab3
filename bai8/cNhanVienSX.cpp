#include "cNhanVienSX.h"
#include <iostream>
#include <string>
#include <cmath>	
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <random>

using namespace std;

cNhanVienSX::cNhanVienSX(){
	maNV = "";
	hoTen = "";
	ngaySinh = "";
	soSP = 0;
	donGia = 0;
}
cNhanVienSX::cNhanVienSX(string ma, string ht, string ns, int so, int dg){
	maNV = ma;
	hoTen = ht;
	ngaySinh = ns;
	soSP = so;
	donGia = dg;
}

void cNhanVienSX::nhap(){
	cin.ignore();
	cout << "Nhap ma nhan vien: ";
		getline(cin, maNV);
	cout << "Nhap ho ten: ";
		getline(cin, hoTen);
	cout << "Nhap ngay sinh: ";
		getline(cin, ngaySinh);
	cout << "Nhap so san pham: ";
		cin >> soSP;
	cout << "Nhap don gia: ";
		cin >> donGia;
}

int cNhanVienSX::tinhLuong(){
	return soSP * donGia;
}
// tính lương = số sản phẩm * đơn giá

void cNhanVienSX::xuat(){
	cout << maNV << " | " << hoTen << " | " << ngaySinh << " | ";
	cout << soSP << " | " << donGia << " | " << tinhLuong() << endl;
}

bool cNhanVienSX::ssTuoi(cNhanVienSX& a, cNhanVienSX& b){
	int angaysinh = (a.ngaySinh[0]-'0')*10 + a.ngaySinh[1] - '0';
	int bngaysinh = (b.ngaySinh[0]-'0')*10 + b.ngaySinh[1] - '0';

	int athang = (a.ngaySinh[3]-'0')*10 + a.ngaySinh[4] - '0';
	int bthang = (b.ngaySinh[3]-'0')*10 + b.ngaySinh[4] - '0';

	int anam = stoi(a.ngaySinh.substr(a.ngaySinh.size() - 4));
	int bnam = stoi(b.ngaySinh.substr(b.ngaySinh.size() - 4));

	if (anam != bnam) return anam < bnam;
	if (athang != bthang) return athang < bthang;
	return angaysinh <= bngaysinh;
}
// so sánh tuổi: nhân viên nào sinh trước thì lớn tuổi hơn
// định dạng ngày sinh: "dd/mm/yyyy"
// nếu năm khác nhau thì so sánh năm, nếu năm bằng nhau thì so sánh tháng, nếu tháng cũng bằng nhau thì so sánh ngày
// nếu nhân viên a lớn tuổi hơn/bằng nhân viên b thì trả về true, ngược lại trả về false

bool cNhanVienSX::ssLuong(cNhanVienSX& a, cNhanVienSX& b){
	return a.tinhLuong() >= b.tinhLuong();
}
// so sánh lương: nhân viên nào có lương thấp hơn 
// nếu nhân viên a có lương không thấp hơn nhân viên b thì trả về true, ngược lại trả về false




