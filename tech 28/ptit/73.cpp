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
        int a[1000000];
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        int check = 1;
        for (int i = 1; i <= n; i++)
        {
            if (m == a[i])
            {
                check = 0;
                cout << i << endl;
                break;
            }
        }
        if (check == 1)
            cout << -1 << endl;
    }
}