#include "iostream"
#include "math.h"
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, x;
        cin >> n >> x;
        int a[1000000];
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        for (int i = x + 1; i <= n; i++)
        {
            cout << a[i] << " ";
        }
        for (int i = 1; i <= x; i++)
        {
            cout << a[i] << " ";
        }
        cout << endl;
    }
}