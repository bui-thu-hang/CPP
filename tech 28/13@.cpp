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
        int a[10000];
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        int dem = 0;
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1 + i; j <= n; j++)
            {
                if (a[i] + a[j] == m)
                    dem++;
            }
        }
        cout << dem << endl;
    }
}