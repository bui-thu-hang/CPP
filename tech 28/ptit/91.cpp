#include "iostream"
#include "bits/stdc++.h"
using namespace std;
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
    getline(cin, a.ten);

    getline(cin, a.lop);
    getline(cin, a.ngay);
    if (a.ngay[1] == '/')
        a.ngay = '0' + a.ngay;
    if (a.ngay[4] == '/')
        a.ngay.insert(3, "0");
    cin >> a.diem;
    return in;
}

ostream &operator<<(ostream &out, SinhVien a)
{
    cout << "B20DCCN001"
         << " ";

    stringstream ss(a.ten);

    string tmp;
    string res;
    while (ss >> tmp)
    {
        tmp[0] = toupper(tmp[0]);
        for (int i = 1; i < tmp.size(); i++)
        {
            tmp[i] = tolower(tmp[i]);
        }
        res += tmp;
        cout << tmp << " ";
    }

    cout << a.lop << " " << a.ngay << " " << fixed << setprecision(2) << a.diem << endl;
    return out;
}
int main()
{
    SinhVien a;
    cin >> a;
    cout << a;
    return 0;
}
