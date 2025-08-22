
#include "bits/stdc++.h"
#include "iostream"
using namespace std;
void ma1(string s)
{
    int so = 0;
    string an = "A B B A D C C A B D C C A B D";
    for (int i = 0; i < an.size(); i++)
    {
        if (an[i] == s[i])
            so++;
    }
    float diem = 10 / 15 * so;
    cout << fixed << setprecision(2) << diem << endl;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        cin.ignore();
        string s;
        cin >> s;
        ma1(s);
    }
}