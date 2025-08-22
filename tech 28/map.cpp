#include "bits/stdc++.h"
#include "set"
#include "map"
using namespace std;
// key,value
int main()
{
    map<int, int> mp;
    mp[100] = 200; //(100,200): nghĩa là trong map <100,200>
    mp[200] = 300;

    cout << mp.size() << endl;
    if (mp.count(100) != 0)
        cout << "YES" << endl;
    else
        cout << "NO";
}