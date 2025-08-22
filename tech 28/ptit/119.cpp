#include "iostream"
#include "bits/stdc++.h"
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        int k = 0;
        int a[1000][1000];
        int b[10000];
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cin >> a[i][j];
                b[k++] = a[i][j];
            }
        }
        sort(b, b + k);

        cout << b[m-1];
    }
}