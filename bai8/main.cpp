#include "cNhanVienSX.h"
#include <iostream>
#include <string>
#include <cmath>	
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <random>

using namespace std;

int main()
{
    int n;
    cout << "Nhap so nhan vien: ";
    cin >> n;

    vector<cNhanVienSX> ds;

    for (int i = 0; i < n; i++) {
        cout << "\nNhap nhan vien thu " << i + 1 << ":\n";
        cNhanVienSX nv;
        nv.nhap();
        ds.push_back(nv);
    }

    cout << "\nDanh sach nhan vien:\n";
    for (auto& nv : ds) nv.xuat();

    cNhanVienSX nvsx = ds[0];
    int mLuong = nvsx.tinhLuong();
    for (auto& nv : ds) {
        if (nv.tinhLuong() < mLuong) {
            mLuong = nv.tinhLuong();
            nvsx = nv;
        }
    }
    cout << "\nNhan vien co luong thap nhat:";
    nvsx.xuat();

    int tong = 0;
    for (auto& nv : ds) tong += nv.tinhLuong();
    cout << "\nTong luong phai tra: " << tong << endl;

    cNhanVienSX nvmaxage = ds[0];
    for (auto& nv : ds) {
        if (nv.ssTuoi(nv, nvmaxage)) {
            nvmaxage = nv;
        }
    }
    cout << "\nNhan vien co tuoi cao nhat: ";
    nvmaxage.xuat();

    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (ds[i].ssLuong(ds[i], ds[j]))
                swap(ds[i], ds[j]);
    cout << "\nDanh sach nhan vien sau khi sap xep theo luong tang dan:\n";
    for (auto& nv : ds) nv.xuat();

    return 0;
}


