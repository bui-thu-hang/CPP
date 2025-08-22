#include "bits/stdc++.h"
using namespace std;
struct SinhVien
{
    string ten;
    string ma;
    string ns;
    float d;

    void nhap()
    {
        getline(cin, ten);
        getline(cin, ma);
        getline(cin, ns);
        cin >> d;
        if (ns[1] == '/')
            ns = "0" + ns;
        if (ns[4] == '/')
            ns.insert(3, "0");
    }
    void xuat()
    {
        cout <<"B20DCCN001"<<" "<< ten << " " << ma << " " << ns << " "<<fixed<<setprecision(2) << d;
    }
}; int main()
{
    SinhVien a;
    a.nhap();
    a.xuat();
    return 0;
}
