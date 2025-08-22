#include "iostream"
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        int cnt[100000] = {0};
        int a[1000000];
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
            cnt[a[i]]++;
        }
        int check = 0;
        for (int i = 1; i <= n; i++)
        {
            if (a[i] == m)
            {
                check = 1;

                cout << cnt[a[i]] << endl;
                break;
            }
        }
        if (check == 0)
            cout << -1 << endl;
    }
}