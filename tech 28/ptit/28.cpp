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
        int a;
        cin >> a;
        for (int i = 2; i < a; i++)
        {
            if (nt(i) == 1 && nt(a - i) == 1)
            {
                cout << i << " " << a - i << endl;
                break;
            }
        }
    }
}