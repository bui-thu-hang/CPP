#include "iostream"
#include "math.h"
using namespace std;
long long nt(long long n)
{
    for (int i = 2; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            return 0;
            break;
        }
    }
    return 1;
}
long long tang(long long n)
{
    while (n > 9)
    {
        if ((n / 10) % 10 >= n % 10)
        {

            return 0;
        }
        n /= 10;
    }
    return 1;
}
long long giam(long long n)
{
    while (n > 9)
    {
        if ((n / 10) % 10 <= n % 10)
        {

            return 0;
        }
        n /= 10;
    }
    return 1;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long a;
        cin >> a;
        long long h = pow(10, (a - 1));
        long long k = pow(10, a);
        int dem = 0;
        for (long long i = h; i < k; i++)
        {
            if (tang(i) == 1 && nt(i) == 1)
                dem++;
            if (giam(i) == 1 && nt(i) == 1)
                dem++;
        }
        cout << dem << endl;
    }
}