#include "bits/stdc++.h"
#include "iostream"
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
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }

        int max = INT_MAX;
        for (int i = 1; i <= n; i++)
        {
            for (int j = i + 1; j <= n; j++)
            {
                int ok = a[i] + a[j];
                if (abs(ok) < abs(max))
                {
                    max = ok;
                }
            }
        }
        cout << max << endl;
    }
}