#include <iostream>
#include "SoPhuc.h"
using namespace std;

int main() {
    cout << "=== CHUONG TRINH SO PHUC ===" << endl << endl;

    SoPhuc sp1, sp2;

    cout << "--- Nhap so phuc thu nhat ---" << endl;
    sp1.Nhap();

    cout << "--- Nhap so phuc thu hai ---" << endl;
    sp2.Nhap();

    cout << endl;

    // Xuất số phức vừa nhập
    cout << "So phuc 1: "; sp1.Xuat(); cout << endl;
    cout << "So phuc 2: "; sp2.Xuat(); cout << endl;

    cout << endl;

    // Tính toán
    SoPhuc tong    = sp1.Tong(sp2);
    SoPhuc hieu    = sp1.Hieu(sp2);
    SoPhuc tich    = sp1.Tich(sp2);
    SoPhuc thuong  = sp1.Thuong(sp2);

    cout << "Tong   : ("; sp1.Xuat(); cout << ") + ("; sp2.Xuat(); cout << ") = "; tong.Xuat();   cout << endl;
    cout << "Hieu   : ("; sp1.Xuat(); cout << ") - ("; sp2.Xuat(); cout << ") = "; hieu.Xuat();   cout << endl;
    cout << "Tich   : ("; sp1.Xuat(); cout << ") * ("; sp2.Xuat(); cout << ") = "; tich.Xuat();   cout << endl;
    cout << "Thuong : ("; sp1.Xuat(); cout << ") / ("; sp2.Xuat(); cout << ") = "; thuong.Xuat(); cout << endl;

    return 0;
}
