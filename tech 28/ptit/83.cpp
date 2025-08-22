#include "bits/stdc++.h"
using namespace std;
struct ThiSinh
{
    string ten;
    string ngay;
    float d1, d2, d3;
};
void nhap(ThiSinh &A)
{
    getline(cin, A.ten);
    getline(cin, A.ngay);

    cin >> A.d1;
    cin >> A.d2;
    cin >> A.d3;
}
void in(ThiSinh A)
{
    cout << A.ten << " " << A.ngay << " " << fixed << setprecision(1) << A.d1 + A.d2 + A.d3;
}

int main()
{
    struct ThiSinh A;
    nhap(A);

    in(A);
}