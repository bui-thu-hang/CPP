#include "iostream"
#include "bits/stdc++.h"
using namespace std;
struct SinhVien
{
    string ten;
    string l;
    string ngay;
    float d;
};
void nhap(SinhVien a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cin.ignore();
        getline(cin, a[i].ten);

        getline(cin, a[i].l);

        getline(cin, a[i].ngay);

        if (a[i].ngay[1] == '/')
            a[i].ngay = '0' + a[i].ngay;
        if (a[i].ngay[4] == '/')
            a[i].ngay.insert(3, "0");

        cin >> a[i].d;
    }
}
void in(SinhVien a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "B20DCCN";
        string s = to_string(i + 1);
        while (s.size() < 3)
            s = "0" + s;
        cout << s;
        cout << " " << a[i].ten << " " << a[i].l << " ";
        cout << a[i].ngay << " ";
        if (a[i].d <= 4)
            cout << fixed << setprecision(2) << a[i].d;
    }
}
int main()
{
    struct SinhVien ds[50];
    int N;
    cin >> N;
    nhap(ds, N);
    in(ds, N);
    return 0;
}
