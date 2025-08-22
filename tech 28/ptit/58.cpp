#include "bits/stdc++.h"
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    for (int i = 0; i < s.size(); i++)
    {
        s[i] = tolower(s[i]);
    }

    stringstream ss(s);
    stringstream s1(s);
    stringstream s2(s);
    string sim;
    string sum;

    string tmp;
    string res;
    int cnt = 0;
    int dem = 1;

    while (ss >> tmp)
    {
        res += tmp;
        cnt++;
    }
    while (s2 >> sim)
    {
        dem++;
    }
    int check = 0;
    while (s1 >> sum)
    {
        check++;

        if (sum != tmp)
        {
            sum[0] = toupper(sum[0]);
            cout << sum;
            if (check<dem-2)cout<<" ";//khó nhất ở bước này, mình phải xem lại chỗ này tại sao mà lại là nhỏ hớn 2
        }
    }

    for (int i = 0; i < tmp.size(); i++)
    {
        tmp[i] = toupper(tmp[i]);
    }
    cout << ',' << " ";
    cout << tmp;
}