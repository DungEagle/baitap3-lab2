#ifndef SOPHUC_H
#define SOPHUC_H

class SoPhuc {
private:
    double iThuc;  // Phần thực
    double iAo;    // Phần ảo

public:
    // Constructor
    SoPhuc();
    SoPhuc(double thuc, double ao);

    // Getter/Setter
    double getThuc() const;
    double getAo() const;

    // Phương thức
    void Nhap();
    void Xuat() const;

    SoPhuc Tong(const SoPhuc& sp) const;
    SoPhuc Hieu(const SoPhuc& sp) const;
    SoPhuc Tich(const SoPhuc& sp) const;
    SoPhuc Thuong(const SoPhuc& sp) const;
};

#endif
