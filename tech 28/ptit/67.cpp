#include "iostream"
#include "math.h"
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        int a[1000];
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        int cnt = 0;
        for (int i = 1; i <= n; i++)
        {
            for (int j = i + 1; j <= n; j++)
            {
                if (a[i] + a[j] == k)
                    cnt++;
            }
        }
        cout << cnt << endl;
    }
}