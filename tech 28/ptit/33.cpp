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
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        sort(a, a + n);

        int max=INT_MAX;
        for (int i = 0; i < n; i++)
        {

            if (a[i + 1] - a[i] < max)
            {
            max = a[i + 1] - a[i];
            }
        }
        cout << max << endl;
    }
}