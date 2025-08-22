#include "iostream"
#include "math.h"
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int a[1000000];
        int c[1000000] = {0};
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
            c[a[i]]++;
        }
        int h = 0;
        for (int i = 1; i <= n; i++)
        {
            if (c[a[i]] > 1)
                h += c[a[i]];
                c[a[i]]=0;
        }
        cout << h << endl;
    }
}