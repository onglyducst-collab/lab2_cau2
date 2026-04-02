#include <iostream>
#include <cmath> 
#include "PhanSo.h"
using namespace std;

/*
Hàm: UCLN
Chức năng: Tìm ước chung lớn nhất của hai số nguyên
Input: a, b (int)
Output: int (ước chung lớn nhất của a và b)
*/
int UCLN(int a, int b) {
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

/*
Hàm: Nhap
Chức năng: Nhập tử số và mẫu số của phân số, kiểm tra mẫu số khác 0
*/
void PhanSo::Nhap() {
    do {
        cout << "Nhap tu: ";
        cin >> iTu;
        cout << "Nhap mau: ";
        cin >> iMau;

        if (iMau == 0) {
            cout << "Mau phai khac 0, nhap lai!\n";
        }
    } while (iMau == 0);
}

/*
Hàm: Xuat
Chức năng: Xuất phân số ra màn hình đã chuẩn hóa dấu
*/
void PhanSo::Xuat() {
    if (iMau < 0) {
        cout << -iTu << "/" << -iMau;
    }
    else {
        cout << iTu << "/" << iMau;
    }
}

/*
Hàm: RutGon
Chức năng: Rút gọn phân số về dạng tối giản
*/
void PhanSo::RutGon() {
    int gcd = UCLN(iTu, iMau);
    iTu /= gcd;
    iMau /= gcd;

    // Đưa dấu về tử
    if (iMau < 0) {
        iTu = -iTu;
        iMau = -iMau;
    }
}

/*
Hàm: Tong
Chức năng: Tính tổng hai phân số
Input: PhanSo b
Output: PhanSo (kết quả tổng)
*/
PhanSo PhanSo::Tong(PhanSo b) {
    PhanSo kq;
    kq.iTu = iTu * b.iMau + b.iTu * iMau;
    kq.iMau = iMau * b.iMau;
    kq.RutGon();
    return kq;
}

/*
Hàm: Hieu
Chức năng: Tính hiệu hai phân số
Input: PhanSo b
Output: PhanSo (kết quả hiệu)
*/
PhanSo PhanSo::Hieu(PhanSo b) {
    PhanSo kq;
    kq.iTu = iTu * b.iMau - b.iTu * iMau;
    kq.iMau = iMau * b.iMau;
    kq.RutGon();
    return kq;
}

/*
Hàm: Tich
Chức năng: Tính tích hai phân số
Input: PhanSo b
Output: PhanSo (kết quả tích)
*/
PhanSo PhanSo::Tich(PhanSo b) {
    PhanSo kq;
    kq.iTu = iTu * b.iTu;
    kq.iMau = iMau * b.iMau;
    kq.RutGon();
    return kq;
}

/*
Hàm: Thuong
Chức năng: Tính thương hai phân số
Input: PhanSo b
Output: PhanSo (kết quả thương)
*/
PhanSo PhanSo::Thuong(PhanSo b) {
    PhanSo kq;

    // Kiểm tra chia cho 0
    if (b.iTu == 0) {
        cout << "Khong the chia cho 0!\n";
        kq.iTu = 0;
        kq.iMau = 1;
        return kq;
    }

    kq.iTu = iTu * b.iMau;
    kq.iMau = iMau * b.iTu;
    kq.RutGon();
    return kq;
}

/*
Hàm: SoSanh
Chức năng: So sánh hai phân số
Input: PhanSo b
Output: int (-1: nhỏ hơn, 0: bằng, 1: lớn hơn)
*/
int PhanSo::SoSanh(PhanSo b) {
    int left = iTu * b.iMau;
    int right = b.iTu * iMau;

    if (left < right) return -1;
    if (left > right) return 1;
    return 0;
}