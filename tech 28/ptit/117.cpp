#include "iostream"
#include "math.h"
using namespace std;
int fi(int n)
{
    int a[100];
    a[0] = 0;
    a[1] = 1;
    if (n < 2)
        return 1;
    for (int i = 2; i <= 92; i++)
    {
        a[i] = a[i - 2] + a[i - 1];
        if (a[i] == n)
        {
            return 1;
            break;
        }
    }
    return 0;
}
int main()

{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int a[1001];
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++)
        {
            if (fi(a[i]) == 1)
                cout << a[i] << " ";
        }
        cout << endl;
    }
}
