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
        int sum = 0;
        int tong = 0;
        for (int i = 0; i < s.size(); i += 2)
        {
            sum += (s[i] - 48);
        }
        for (int i = 1; i < s.size(); i += 2)
        {
            tong += int(s[i] - 48);
        }

        int h = sum - tong;

        if (h % 11 == 0)
            cout << 1;
        else
            cout << 0;
        cout << endl;
    }
}