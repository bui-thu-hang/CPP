#include <iostream>

using namespace std;

long long gcd(long long a, long long b) {
    while (b != 0) {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

class PhanSo {
private:
    long long tu, mau;

public:
    PhanSo(long long tu, long long mau);
    friend istream& operator>>(istream& in, PhanSo& a);
    friend ostream& operator<<(ostream& out, PhanSo a);
    void rutGon();
    friend PhanSo operator +(PhanSo a, PhanSo b);
};

PhanSo::PhanSo(long long tu, long long mau) {
    this->tu = tu;
    this->mau = mau;
}

void PhanSo::rutGon() {
    long long ucln = gcd(tu, mau);
    tu /= ucln;
    mau /= ucln;
}

istream& operator>>(istream& in, PhanSo& a) {
    in >> a.tu >> a.mau;
    return in;
}

ostream& operator<<(ostream& out, PhanSo a) {
    out << a.tu << "/" << a.mau;
    return out;
}

PhanSo operator +(PhanSo a, PhanSo b) {
    PhanSo tong(1, 1);
    long long boiChung = a.mau * b.mau / gcd(a.mau, b.mau);
    tong.tu = a.tu * (boiChung / a.mau) + b.tu * (boiChung / b.mau);
    tong.mau = boiChung;
    tong.rutGon();
    return tong;
}

int main() {
    PhanSo p(1, 1), q(1, 1);
    cin >> p >> q;
    cout << p + q;
    return 0;
}