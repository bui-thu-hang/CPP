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
        int dem = 0;

        int h = a[0];
        int k = a[n - 1];

        for (int i = h-1; i < k; i++)
        {

            if (h != i)
            {
                dem++;
            }
            h++;
            
                
        }
        cout << dem-n << endl;
    }
}