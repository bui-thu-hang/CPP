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
        int c[500] = {0};
        for (int i = 0; i < s.size(); i++)
        {
            c[s[i]]++;
        }
        for (int i = 0; i < s.size(); i++)
        {
            if (c[s[i]] > 0)
            {
                cout << s[i] << c[s[i]];
                c[s[i]]=0;
            }
        }
        cout << endl;
    }
}