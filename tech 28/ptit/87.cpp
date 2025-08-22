#include "bits/stdc++.h"
using namespace std;
long long gcd(long long a, long long b)
{
    while (b != 0)
    {
        long long l = a % b;
        a = b;
        b = l;
    }
    return a;
}
long long lcm(long long a, long long b)
{
    return a * b / gcd(a, b);
}
struct PhanSo
{
    long long a, b;
};
void nhap(PhanSo &p)
{
    cin >> p.a >> p.b;
}
void rutgon(PhanSo &p)
{
    long long l = gcd(p.a, p.b);
    p.a /= l;
    p.b /= l;
}
PhanSo tong(PhanSo x, PhanSo y)
{
    long long l = lcm(x.b, y.b);
    x.a = l / x.b * x.a;
    x.a += l / y.b*y.a;
    x.b = l;

    rutgon(x);
    return x;
}
void in(PhanSo p)
{
    cout << p.a << "/" << p.b;
}
int main()
{
    struct PhanSo p, q;
    nhap(p);
    nhap(q);
    PhanSo t = tong(p, q);
    in(t);
    return 0;
}
