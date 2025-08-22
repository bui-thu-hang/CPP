#include "iostream"
using namespace std;

long long uoc(long long a, long long b)
{
    while (b > 0)
    {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;
        long long x = 1;
        for (long long i = 2; i <= n; i++)
        {
            x = (i * x) / uoc(x, i);
        }
        cout << x << endl;
    }
}
