#include "iostream"
#include "bits/stdc++.h"
using namespace std;
void chuanhoa(string s)
{
    stringstream ss(s);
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
        res += " ";
    }
    cout << res;
}

class SinhVien
{
private:
    string ma, ten, lop, ngay;
    float diem;
    static int cnt;

public:
    friend istream &operator>>(istream &in, SinhVien &a)
    {
        ++cnt;
        string tmp = to_string(cnt);
        tmp = string(3 - tmp.size(), '0') + tmp;
        a.ma = "B20DCCN" + tmp;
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
    friend ostream &operator<<(ostream &out, SinhVien a)
    {

        cout << a.ma << " ";
        chuanhoa(a.ten);
        cout << a.lop << " " << a.ngay << " " << fixed << setprecision(2) << a.diem << endl;
        return out;
    }
    float getDiem()
    {
        return diem;
    }
};

int SinhVien::cnt = 0;
bool cmp(SinhVien a, SinhVien b)
{
    return a.getDiem() > b.getDiem();
}
void sapxep(SinhVien a[], int n)
{
    sort(a, a + n, cmp);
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
    sapxep(ds, N);
    for (i = 0; i < N; i++)
    {
        cout << ds[i];
    }
    return 0;
}