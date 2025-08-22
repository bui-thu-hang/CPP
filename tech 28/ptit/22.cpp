#include "iostream"
#include "math.h"
using namespace std;
int nt(int n)
{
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
        int n;
        cin >> n;
        int cnt = 0;
        for (int i = 2; i < n ; i++)
        {
            if (nt(i) == 1 && nt(n - i) == 1)
            {
                cout << i << " " << n - i << endl;
                cnt++;

                break;
            }
        }
        if (cnt == 0)
            cout << -1 << endl;
    }
}
