#include "bits/stdc++.h"
using namespace std;
int main()
{
    int n;
    cin >> n;
    set<string> s;
    cin.ignore();
    for (int i = 0; i <n ; i++)
    {
        string str;
        getline(cin, str);
        s.insert(str);
    }
    cout << s.size() << endl;
}