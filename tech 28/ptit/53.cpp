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
        int check = 1;
        int sum = 0;
        for (int i = 0; i < s.size(); i++)

        {
            sum += int(s[i]-48);
        }
        cout << sum << endl;
    }
}