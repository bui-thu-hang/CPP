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
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        sort(a, a + n);
        int ok = 0;
        for (int i = 0; i < n; i++)
        {    
            if (a[i] == ok)
                cout << a[i] << " ";

            if (a[i] != ok)
                cout << -1 << " ";
            ok++;
        }
        cout << endl;
    }
}