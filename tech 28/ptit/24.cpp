#include "iostream"
using namespace std;
#include "math.h"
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
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;
        if (nt(n) == 1)
            cout << n << endl;
        if (nt(n) == 0)
        {
            for (int i = 2; i <= sqrt(n); i++)
            {
                if (n % i == 0)
                {
                    while (n % i == 0)
                    {
                        n /= i;
                    }
                }
                if (n == 1)
                    cout << i << endl;
            }
            if (n != 1)
                cout << n << endl;
        }
    }
}