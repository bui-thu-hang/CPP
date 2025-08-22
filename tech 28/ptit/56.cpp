#include "bits/stdc++.h"
#include "iostream"
#include "math.h"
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
        long long sum = 0;
        long long c = s.size();

        for (long long i = 0; i < c; i++)
        {

            if (int(s[i] - 48) == 1)
            {
                int x = c - 1 - i;
                if (x == 0)
                    sum += 1;
                else if (x % 4 == 1)
                    sum += 2;
                else if (x % 4 == 2)
                    sum += 4;
                else if (x % 4 == 3)
                    sum += 8;
                else if (x % 4 == 0)
                    sum += 6;
            }
        }
        if (sum % 5 == 0)
            cout << "Yes";
        else
            cout << "No";
        cout << endl;
    }
}