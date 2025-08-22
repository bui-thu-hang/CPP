#include <bits/stdc++.h>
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
        int cnt[500] = {0};
        for (int i = 0; i < s.size(); i++)
        {
            cnt[s[i]]++;
        }
        for (int i = 0; i < s.size(); i++)
        {
            if (cnt[s[i]] == 1)
                cout << s[i];
        }
        cout<<endl;
    }
}