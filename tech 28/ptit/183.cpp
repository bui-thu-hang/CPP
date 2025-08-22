#include "bits/stdc++.h"
#include "iostream"
using namespace std;
class NhanVien
{
private:
    string ma, ten, gt, ns, dc, sdt, ngay;

public:
    friend istream &operator>>(istream &in, NhanVien &a);
    friend ostream &operator<<(ostream &out, NhanVien a);
};
int cnt = 0;

istream &operator>>(istream &in, NhanVien &a)
{

    ++cnt;
    string tmp = to_string(cnt);
    tmp = string(5 - tmp.size(), '0') + tmp;
    a.ma = tmp;
    if (cnt == 1)
    {
        cin.ignore();
    }

    getline(cin, a.ten);
    getline(cin, a.gt);
    getline(cin, a.ns);

    getline(cin, a.dc);
    getline(cin, a.sdt);
    getline(cin, a.ngay);
    return in;
}
ostream &operator<<(ostream &out, NhanVien a)
{
    cout << a.ma << " " << a.ten << " " << a.gt << " " << a.ns << " " << a.dc << " " << a.sdt << " " << a.ngay;
    cout << endl;
    return out;
}
int main()
{
    NhanVien ds[50];
    int N, i;
    cin >> N;
    for (i = 0; i < N; i++)
        cin >> ds[i];
    for (i = 0; i < N; i++)
        cout << ds[i];
    return 0;
}
