#include "iostream"
#include "math.h"
using namespace std;
int nt(int n)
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
int x(int n)
{
    int tong = 0;
    while (n > 0)
    {
        tong += n % 10;
        n /= 10;
    }
    return tong;
}
int tong(int n)
{
    int sum = 0;
    for (int i = 2; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            while (n % i == 0)
            {
                sum += x(i);
                n /= i;
            }
        }
    }
    if (n > 1)
        sum += x(n);
    return sum;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        if (nt(n) == 0 && tong(n) == x(n))
            cout << "YES";
        else
            cout << "NO";
        cout << endl;
    }
}