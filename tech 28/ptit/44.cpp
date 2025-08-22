#include "iostream"
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[1001][3];
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= 3; j++)
        {
            cin >> a[i][j];
        }
    }
    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        int cnt = 0;
        int cnt0 = 0;

        for (int j = 1; j <= 3; j++)
        {
            if (a[i][j] == 1)
                cnt++;
            else
                cnt0++;
        }
        if (cnt > cnt0)
            sum++;
    }
    cout << sum << endl;
}