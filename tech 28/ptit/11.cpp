#include "iostream"
#include "bits/stdc++.h"
using namespace std;
bool kt(string s)
{

    for (int i = 0; i < s.size(); i++)
    {
        if (abs(s[i + 1] - s[i]) != 1)
        {
            return 0;
            
        }
    }
    return 1;
}
int main()
{
    int t;
    cin >> t;
    scanf("\n");
    while (t--)
    {
        string s;
        cin >> s;
        if (kt(s) )
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
}