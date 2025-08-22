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
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        while (m--)
        {
            int x, y;
            cin >> x >> y;
            int sum = 0;
            for (int i = x; i <= y; i++)
            {
                sum += a[i];
            }
            cout << sum << endl;
        }
    }
}