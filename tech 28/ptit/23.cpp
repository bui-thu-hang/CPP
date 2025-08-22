#include "iostream"
#include "math.h"
using namespace std;
long long nt(long long n)
{
    if (n == 0 || n == 1)
        return 0;
    if (n > 1)
    {
        for (int i = 2; i <= sqrt(n); i++)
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
                        cout << i << " ";
                    }
                }
            }
            if (n != 1)
                cout << n;
        }
        cout << "\n";
    }
}
// khi thử lại bộ test vãn chưa giải quyết được vấn đề
