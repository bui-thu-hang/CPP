#include "iostream"
#include "math.h"
#include "bits/stdc++.h"
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int a[100000];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        sort(a, a + n);
        if (a[1] != a[2])
        {
            cout << a[0] << " " << a[1] << endl;
        }
        else
        {
            cout << -1 << endl;
        }
    }
}