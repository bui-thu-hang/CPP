#include "bits/stdc++.h"
using namespace std;
struct SinhVien
{
    string ten;
    string ma;
    string ns;
    float d;
};
void nhapThongTinSV(SinhVien &a)
{
    a.lop = "N20DCCN001";
    getline(cin, a.ten);
    getline(cin, a.ma);
    getline(cin, a.ns);
    cin >> a.d;
}
void inThongTinSV(SinhVien a)
{
    cout << a.lop
         << " " << a.ten << " " << a.ma << " ";
    if (a.ns[1] == '/')
        a.ns = '0' + a.ns;
    if (a.ns[4] == '/')
        a.ns.insert(3, "0");
    cout << a.ns << " " << fixed << setprecision(2) << a.d;
}
int main()
{
    struct SinhVien a;
    nhapThongTinSV(a);
    inThongTinSV(a);
    return 0;
}
