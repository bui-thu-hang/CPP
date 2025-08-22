#include "bits/stdc++.h"
#include "set"
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        set<int> s;
        cin.ignore();
        for (int i = 0; i < n; i++)
        {
            int h;
            cin >> h;
            while (h > 0)
            {
                s.insert(h % 10);
                h /= 10;
            }
        }
        for (set<int>::iterator it = s.begin(); it != s.end(); ++it) // con trỏ sẽ đi từ phần tử đầu tiên và tới gần cuối cùng
        {
            cout << *it << " ";
        }
        cout<<endl;
    }
}