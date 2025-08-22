#include "iostream"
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
        }
        int check = 0;
        for (int i = 1; i <= n; i++)
        {
            c[a[i]]++;

            if (c[a[i]] == 2)
            {
                check = 1;
                cout << a[i] << endl;
                break;
            }
        }
        if (check == 0)
            cout << -1 << endl;
    }
}
