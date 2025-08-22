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
        for (int i = 0; i < s.size(); i++)
        {
            s[i] = tolower(s[i]);
        }

        stringstream ss(s);
        stringstream s1(s);

        string tmp;
        string res;
        string sum;

        while (ss >> tmp)

        {
            res += tmp;
        }
        cout << tmp;
        while (s1 >> sum)
        {
            if (sum != tmp)
                cout << sum[0];
        }

        cout << "@ptit.edu.vn";
        cout << endl;
    }
}