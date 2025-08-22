#include "iostream"
#include "math.h"
using namespace std;
int nt(long long n)
{
    if (n >= 2)
    {
        for (int i = 1; i <= sqrt(n); i++)
        {
            if (n % i == 0)
            {
                return 0;
                break;
            }
        }
    }
    return 1;
}
int main()
{
    long long n;
    cin >> n;
    if (nt(n) == 1)
        cout << "YES" << endl;
    if (nt(n) == 0)
        cout << "NO" << endl;
}
