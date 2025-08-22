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
        int dem = 0;
        for (int i = 0; i < s.size(); i++)
        {
            for (int j = i + 1; j < s.size(); j++)
            {
                if (s[i] == s[j])
                    dem++;
            }
        }
        int h = dem + s.size();
        cout << h << endl;
    }
}