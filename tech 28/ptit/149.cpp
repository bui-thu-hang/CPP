#include "bits/stdc++.h"
#include "iostream"
using namespace std;
void chuanhoa(string s)
{
    string tmp;
    stringstream ss(s);
    string res;
    string sum;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == ' ')
        {
            for (int j = 0; j < i; j++)
            {
                tmp += s[j];
            }
            break;
        }
    }

    for (int i = 0; i < s.size(); i++)
        tmp[i] = tolower(tmp[i]);
    while (ss >> res)
    {

        for (int i = 0; i < res.size(); i++)
        {
            res[i] = tolower(res[i]);
        }
        if (res != tmp)
        {
            sum += res;
            sum += " ";
        }
    }
    tmp[0] = toupper(tmp[0]);
    cout << tmp << " " << sum;
    cout << endl;
}
int main()
{
    string s;
    getline(cin, s);
    string tmp;
    stringstream ss(s);

    vector<string> v;
    int ok = 1;
    for (vector<string>::iterator x = v.begin(); x != v.end(); ++x) // con trỏ sẽ đi từ phần tử đầu tiên và tới gần cuối cùng

    {
        while (ss >> tmp)
        {
            v.push_back(tmp);
        }
        char h = x(x.size() - 1);
        if (h == '.' || h == '?' || h == '!')
        {
            x.pop_back();
            cout << x << endl;
            ok = 1;
        }
        else
            cout << x << " ";
    }
}

// đoạn này chưa biết tách câu kiểu j