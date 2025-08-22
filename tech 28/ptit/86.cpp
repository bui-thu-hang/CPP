#include "bits/stdc++.h"
using namespace std;
struct NhanVien
{
    string ten;
    string g;
    string ns;
    string dc;
    long long s;
    string ngay;
};
void nhap(NhanVien &a)
{
    getline(cin, a.ten);
    getline(cin, a.g);
    getline(cin, a.ns);
    getline(cin, a.dc);
    cin >> a.s;
    cin.ignore();
    getline(cin, a.ngay);
}
void in(NhanVien a)
{
    cout << "00001"
         << " " << a.ten << " " << a.g << " ";
    if (a.ns[1] == '/')
        a.ns = '0' + a.ns;
    if (a.ns[4] == '/')
        a.ns.insert(3, "0");
    cout << a.ns << " ";
    cout << a.dc << " " << a.s << " ";
    if (a.ngay[1] == '/')
        a.ngay = '0' + a.ngay;
    if (a.ngay[4] == '/')
        a.ngay.insert(3, "0");
    cout << a.ngay;
}
int main()
{
    struct NhanVien a;
    nhap(a);
    in(a);
    return 0;
}
