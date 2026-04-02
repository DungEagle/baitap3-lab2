#include "SoPhuc.h"
#include <iostream>
#include <cmath>
using namespace std;

// Constructor mặc định
SoPhuc::SoPhuc() : iThuc(0), iAo(0) {}

// Constructor có tham số
SoPhuc::SoPhuc(double thuc, double ao) : iThuc(thuc), iAo(ao) {}

double SoPhuc::getThuc() const { return iThuc; }
double SoPhuc::getAo()   const { return iAo; }

// Nhập số phức
void SoPhuc::Nhap() {
    cout << "Nhap phan thuc: ";
    cin >> iThuc;
    cout << "Nhap phan ao  : ";
    cin >> iAo;
}

// Xuất số phức dạng: a + bi / a - bi / a / bi
void SoPhuc::Xuat() const {
    if (iAo == 0)
        cout << iThuc;
    else if (iThuc == 0)
        cout << iAo << "i";
    else if (iAo > 0)
        cout << iThuc << " + " << iAo << "i";
    else
        cout << iThuc << " - " << abs(iAo) << "i";
}

// Tổng: (a+bi) + (c+di) = (a+c) + (b+d)i
SoPhuc SoPhuc::Tong(const SoPhuc& sp) const {
    return SoPhuc(iThuc + sp.iThuc, iAo + sp.iAo);
}

// Hiệu: (a+bi) - (c+di) = (a-c) + (b-d)i
SoPhuc SoPhuc::Hieu(const SoPhuc& sp) const {
    return SoPhuc(iThuc - sp.iThuc, iAo - sp.iAo);
}

// Tích: (a+bi)*(c+di) = (ac-bd) + (ad+bc)i
SoPhuc SoPhuc::Tich(const SoPhuc& sp) const {
    double thuc = iThuc * sp.iThuc - iAo * sp.iAo;
    double ao   = iThuc * sp.iAo   + iAo * sp.iThuc;
    return SoPhuc(thuc, ao);
}

// Thương: (a+bi)/(c+di) = [(ac+bd) + (bc-ad)i] / (c²+d²)
SoPhuc SoPhuc::Thuong(const SoPhuc& sp) const {
    double mauSo = sp.iThuc * sp.iThuc + sp.iAo * sp.iAo;
    if (mauSo == 0) {
        cout << "Loi: Khong the chia cho so phuc bang 0!" << endl;
        return SoPhuc(0, 0);
    }
    double thuc = (iThuc * sp.iThuc + iAo * sp.iAo) / mauSo;
    double ao   = (iAo * sp.iThuc   - iThuc * sp.iAo) / mauSo;
    return SoPhuc(thuc, ao);
}
