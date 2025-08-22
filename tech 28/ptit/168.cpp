#include "iostream"
#include "bits/stdc++.h"
using namespace std;
struct SinhVien
{
    string ten, lop, ngay;
    float diem;
};
void nhap(SinhVien a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cin.ignore();
        getline(cin, a[i].ten);
        getline(cin, a[i].lop);
        getline(cin, a[i].ngay);
        if (a[i].ngay[1] == '/')
            a[i].ngay = "0" + a[i].ngay;
        if (a[i].ngay[4] == '/')
            a[i].ngay.insert(3, "0");
        cin >> a[i].diem;
    }
}
void chuanhoa(string s)
{
    stringstream ss(s);
    string tmp;
    string res;
    while (ss >> tmp)
    {
        tmp[0]= toupper(tmp[0]);
        for (int i = 1; i < s.size(); i++)
        {
            tmp[i]= tolower(tmp[i]);
        }
        res+=tmp;
        res+=" ";
        
    }
    cout<<res;
}
void in(SinhVien a[], int n)
{
    for (int i = 0; i < n; i++)

    {
        cout << "B20DCCN";
        string s = to_string(i + 1);
        while (s.size() < 3)
            s = "0" + s;
        cout << s << " ";
        chuanhoa(a[i].ten);
        
        cout <<a[i].lop<<" "<< a[i].ngay << " " << fixed << setprecision(2) << a[i].diem << endl;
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
