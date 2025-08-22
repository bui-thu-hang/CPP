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
        getline(cin, s);
        for (int i = 0; i < s.size(); i++)
        {
            if (!isdigit(s[i]))
                s[i] = ' ';
        }
        long long tong = 0;
        stringstream ss(s);
        string m;
        while (ss >> m)
        {
            tong = tong + stoll(m);
        }
        cout << tong << endl;
    }
}