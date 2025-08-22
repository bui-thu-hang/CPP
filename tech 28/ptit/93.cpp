#include "iostream"
#include "bits/stdc++.h"
using namespace std;
class NhanVien
{
private:
    string ten, gt, ns, dc, ma, ngay;

public:
    friend istream &operator>>(istream &in, NhanVien &a);
    friend ostream &operator>>(ostream &out, NhanVien a);
};
istream &operator>>(istream &in, NhanVien &a)
{
    getline(cin, a.ten);
    getline(cin, a.gt);
    getline(cin, a.ns);
    getline(cin, a.dc);
    getline(cin, a.ma);
    getline(cin, a.ngay);
    return in;
}
ostream &operator>>(ostream &out, NhanVien a)
{
    cout << "00001"
         << " " << a.ten << " " << a.gt << " " << a.ns << " " << a.dc << " " << a.ma << " " << a.ngay << endl;
    return out;
}
int main()
{
    NhanVien a;
    cin >> a;
    cout >> a;
    return 0;
}