#include "bits/stdc++.h"
#include "math.h"
using namespace std;
long long  gcd (long long a,long long b){
    while (b!=0){
        long long r=a%b;
        a=b;
        b=r;
    }
    return a;
}
struct PhanSo
{
    long long a, b;
};
void nhap(PhanSo &p)
{
    cin >> p.a;
    cin >> p.b;
}
void rutgon(PhanSo &p)
{
    long long l = gcd(p.a, p.b);
    p.a /= l;
    p.b /= l;
}
void in(PhanSo p)
{
    cout << p.a << "/" << p.b;
}
int main()
{
    struct PhanSo p;
    nhap(p);
    rutgon(p);
    in(p);
    return 0;
}
