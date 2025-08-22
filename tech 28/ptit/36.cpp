#include "iostream"
#include "math.h"
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int  a[1000000];
        int n;
        cin >> n;
        int  max = -10e6;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++)
        {
            if (a[i] > max)
            {
                max = a[i];
            }
        }
        cout << max << endl;
    }
}