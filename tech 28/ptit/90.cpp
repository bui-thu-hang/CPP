#include "iostream"
#include "bits/stdc++.h"
#include "string"
using namespace std;
class SinhVien
{
private:
    string ma;
    string ten;
    string lop;
    string ngay;
    float diem;

public:
        friend istream &operator>>(istream &in, SinhVien &a);
    friend ostream &operator<<(ostream &out, SinhVien a);
};
istream &operator>>(istream &in, SinhVien &a)
{
    getline(cin, a.ten);
    getline(cin, a.lop);
    getline(cin, a.ngay);
    cin >> a.diem;
    return in;
}
ostream &operator<<(ostream &out, SinhVien a)
{
    cout << "B20DCCN001"
         << " " << a.ten << " " << a.lop << " ";
    if (a.ngay[1] == '/')
        a.ngay = '0' + a.ngay;
    if (a.ngay[4] == '/')
        a.ngay.insert(3, "0");
    cout << a.ngay << " " << fixed << setprecision(2) << a.diem;
    return out;
}
int main()
{
    SinhVien a;
    cin >> a;
    cout << a;
    return 0;
}
