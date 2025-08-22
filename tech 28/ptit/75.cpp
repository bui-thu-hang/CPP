#include "iostream"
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
        for (int i = 0; i < n - 1; i++)
        {
            cin >> a[i];
        }
        int ok = 0;
        for (int i = 0; i < n - 1; i++)
        {
            ok++;
            if (ok != a[i])
            {
                cout << ok << endl;
                break;
            }
        }
    }
}