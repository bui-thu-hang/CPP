#include "iostream"
#include "math.h"
using namespace std;
int nt(int n)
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
        int a, b;
        cin >> a >> b;
        if (a > b)
        {
            int r = a;
            a = b;
            b = r;
        }
        for (int i = a; i <= b; i++)
        {
            if (nt(i) == 1)
                cout << i << " ";
        }
        cout << "\n";
    }
}