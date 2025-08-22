#include "iostream"
#include "bits/stdc++.h"
using namespace std;
int main()
{
    int t;
    cin >> t;
    cin.ignore();
    while (t--)
    {
        string s;
        cin >> s;
        long long max1 = 0;
        long long d=0;
        for (int i = 0; i < s.size(); i++)
        {
            if (!isdigit(s[i]))
            {
                max1 = max(max1, d);
                d = 0;
                continue;
            }
            else
                d = d * 10 + s[i] - '0';
        }
        cout << max1 << endl;
    }
}