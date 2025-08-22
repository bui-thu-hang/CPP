#include "bits/stdc++.h"
using namespace std;
void c(string s)
{
    stringstream ss(s);
    stringstream s1(s);
    string tam;
    string tmp;
    string res;
    while (ss >> tmp)
    {
        tmp[0] = toupper(tmp[0]);
        for (int i = 1; i < tmp.size(); i++)
        {
            tmp[i] = tolower(tmp[i]);
        }
    }
    cout << tmp << " ";
    while (s1 >> tam)
    {
        tam[0] = toupper(tam[0]);
        for (int i = 1; i < tam.size(); i++)
        {
            tam[i] = tolower(tam[i]);
        }
        if (tam != tmp)
        {
            res += tam;
            res += " ";
        }
    }
    cout << res;
    cout<<endl;

}
void h(string s)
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
    tmp[0] = toupper(tmp[0]);
    for (int i = 1; i < s.size(); i++)
        tmp[i] = tolower(tmp[i]);
    while (ss >> res)
    {
        res[0] = toupper(res[0]);
        for (int i = 1; i < res.size(); i++)
        {
            res[i] = tolower(res[i]);
        }
        if (res != tmp)
        {
            sum += res;
            sum += " ";
        }
    }
    cout << sum << tmp;
    cout<<endl;
    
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
        getline(cin, s);
        ;
        if (n == 1)
            c(s);
        if (n == 2)
            h(s);
    }
}