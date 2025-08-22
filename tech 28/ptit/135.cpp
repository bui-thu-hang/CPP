#include "iostream"
#include "bits/stdc++.h"
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        cin.ignore();
        string s;
        getline(cin, s);
        long long tong = 0;
        for (int i = 0; i < s.size(); i++)
        {
            tong += s[i];
        }
        long long sum = 0;
        while (tong > 0)
        {
            sum += tong % 10;
            tong /= 10;
        }
        if (sum == 9)
            cout << "1" << endl;
        else
            cout << "0" << endl;
    }
}