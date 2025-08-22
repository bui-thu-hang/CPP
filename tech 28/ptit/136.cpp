#include "iostream"
#include "bits/stdc++.h"
using namespace std;
int kt(string s)
{
    for (int i = 0; i < s.size(); i++)
    {
        if (s[5] < s[6] < s[7] < s[9] < s[10])
            return 1;
    }

    return 0;
}
int kt2(string s)
{
    for (int i = 0; i < s.size(); i++)
    {
        if (s[6] == s[7] == s[5] && s[10] == s[9])
            return 1;
    }
    return 0;
}
int kt3(string s)
{
    for (int i = 5; i != 8 && i < 11; i++)
    {
        if (s[i] != 6 || s[i] != 8)
            return 0;
    }

    return 1;
}
int main()
{
    int t;
    cin >> t;
    cin.ignore();
    while (t--)
    {
        string s;
        cin >> s;
        if (kt(s) == 1 || kt2(s) == 1 || kt3(s) == 1)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
}