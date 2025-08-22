#include "iostream"
using namespace std;
#include "math.h"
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
        int x;
        cin >> x;
        for (int i = 2; i <= x; i++)
        {
            if (nt(i) == 1)
                cout << i << " ";
        }
        cout <<"\n";
    }
}