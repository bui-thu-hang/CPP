#include "iostream"
#include "bits/stdc++.h"
using namespace std;
void be(string &s)
{

    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '6')
            s[i] = '5';
    }
}
void lon(string &s)
{
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '5')
            s[i] = '6';
    }
}
int main()
{
    int t;
    cin >> t;
    cin.ignore();
    while (t--)
    {
        string a, b;
        cin >> a;
        cin >> b;
        be(a);
        be(b);
        long long x = stoll(a);
        long long y = stoll(b);
        cout << x+y << " ";
        lon(a);
        lon(b);
        x = stoll(a);
        y = stoll(b);
        cout << x+y << endl;
    }
    return 0;
}