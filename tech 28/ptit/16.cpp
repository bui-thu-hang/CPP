#include "iostream"
using namespace std;
long long LCM(long long a, long long b)
{
    while (b != 0)
    {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}
long long GCD(long long a, long long b)
{
    long long h = a * b / LCM(a, b);
    return h;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long a, b;
        cin >> a >> b;
        cout <<  GCD(a, b) << " " << LCM(a, b) << endl;
    }
}
