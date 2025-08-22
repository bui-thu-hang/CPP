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
        int a[1000];
        int b[1000] = {0};
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
            b[a[i]]++;
        }
        int check = 1;
        for (int i = 1; i <= n; i++)
        {
            if (a[i] == m)
            {
                check = 0;
                if (b[a[i]] > 0)
                {
                    cout << b[a[i]];
                    break;
                }
            }
        }
        if (check == 1)
            cout << -1;
        cout << endl;
    }
}