#include "bits/stdc++.h"
#include "iostream"
using namespace std;
int cnt = 0;
class SinhVien
{
private:
    string ma, ten, lop, ngay;
    float diem;

public:
    friend istream &operator>>(istream &in, SinhVien &a);
    friend ostream &operator<<(ostream &out, SinhVien a);
};
istream &operator>>(istream &in, SinhVien &a)
{
    cin.ignore();
    getline(cin, a.ten);
    getline(cin, a.lop);
    getline(cin, a.ngay);
    if (a.ngay[1] == '/')
        a.ngay = "0" + a.ngay;
    if (a.ngay[4] == '/')
        a.ngay.insert(3, "0");
    cin >> a.diem;
    return in;
}
ostream &operator<<(ostream &out, SinhVien a)
{
    ++cnt;
    string tmp = to_string(cnt);
    tmp = string(3 - tmp.size(), '0') + tmp;
    a.ma = "B20DCCN" + tmp;
    cout << a.ma << " ";

    cout << " " << a.ten << " " << a.lop << " " << a.ngay << " " << fixed << setprecision(2) << a.diem << endl;

    return out;
}
int main()
{
    SinhVien ds[50];
    int N, i;
    cin >> N;
    for (i = 0; i < N; i++)
    {
        cin >> ds[i];
    }
    for (i = 0; i < N; i++)
    {
        cout << ds[i];
    }
    return 0;
}
