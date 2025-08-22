#include "bits/stdc++.h"
#include "set"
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
        stringstream ss(s);
        string res;

        string tmp;
        vector<string> v;
        while (ss >> tmp)
        {
            v.push_back(tmp);
        }
        for (vector<string>::iterator it = v.end(); it != v.begin(); --it) // con trỏ sẽ đi từ phần tử đầu tiên và tới gần cuối cùng
        {
            cout << *it << " ";
        }
        for (int i = 0; i < s.size(); i++)
        {
            if (s[i] == ' ')
            {
                for (int j = 0; j < i; j++)
                {
                    res += s[j];
                }
                break;
            }
        }

        cout << res;

        cout << endl;
    }
}