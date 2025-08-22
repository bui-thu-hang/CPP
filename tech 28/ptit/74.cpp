#include "iostream"
#include "math.h"
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        int a[1000000];
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        int check = 0;
        for (int i = 1; i <= n; i++)
        {
            if (a[i] == m)
            {
                check = 1;
            }
        }
        if (check == 1)
            cout << 1 << endl;
        if (check == 0)
            cout << -1 << endl;
    }
}